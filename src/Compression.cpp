#include <fstream>
#include "Compression.h"
#include "BitWriter.h"
#include<string>

using namespace std;

int compress(const std::string& filenameIn, const std::string& filenameOut, const std::string words[256])
{
	// open file in binary mode
	ifstream Infile(filenameIn, ios::binary);
	if (!Infile.is_open())
	{
		return -1;
	}
	//Bitwrite for the output
	BitWriter Bitwrote(filenameOut);
	{
		if (!Bitwrote.IsfileOpen())
		{
			return -1;
		}

		int counter = 0;
		char l;
		string letter;
		while (Infile.get(l))
		{
			letter = words[(unsigned char)l];

			if (letter.empty())
				return -1;

			Bitwrote.WriteBits(letter);

			counter++;

		}
		Bitwrote.Flush();
		return counter;
	}
}
