// #18 Decrypt Or Encrypt text.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
struct stEncryptionInfo
{
	std::string OriginalText = "";
	const short EncryptionKey = 5;
	std::string EncryptedText = "";
	std::string DecryptedText = "";

};

std::string ReadTextFromUser()
{
	std::string text;
	std::cout << "Enter the text to encrypt or decrypt: ";
	std::getline(std::cin, text);
	return text;
}

std::string EncryptText(std::string OriginalText, short key)
{
	std::string encryptedText = OriginalText;
	for (int i = 0; i < encryptedText.length(); ++i)
	{
		encryptedText[i] += key;
	}
	return encryptedText;
}

std::string DecryptText(std::string OriginalText, short key)
{
	std::string decryptedText = OriginalText;

	for (int i = 0; i < decryptedText.length(); ++i)
	{
		decryptedText[i] -= key;
	}
	return decryptedText;
}

void PrintEncryptionInfo(stEncryptionInfo EncryptionInfo)
{
	std::cout << "\nOriginal Text: " << EncryptionInfo.OriginalText << std::endl;
	std::cout << "Encrypted Text: " << EncryptionInfo.EncryptedText << std::endl;
	std::cout << "Decrypted Text: " << EncryptionInfo.DecryptedText << std::endl;
}


int main()
{
	stEncryptionInfo EncryptionInfo;

	EncryptionInfo.OriginalText = ReadTextFromUser();

	EncryptionInfo.EncryptedText = EncryptText(EncryptionInfo.OriginalText, EncryptionInfo.EncryptionKey);

	EncryptionInfo.DecryptedText = DecryptText(EncryptionInfo.EncryptedText, EncryptionInfo.EncryptionKey);


	PrintEncryptionInfo(EncryptionInfo);
    



	
}


