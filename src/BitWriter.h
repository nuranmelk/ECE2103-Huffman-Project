#pragma once // Insures a header is included only once during compilation
#include<string>
#include<fstream>
using namespace std;

/*
This function takes every bytes from the input file accessed by compression fucntion and 
it looks up the code string in the table and calls WriteBits, Note that the BitWriter recieves
strings of 0's and 1's, where WriteBits turns each into a bool, and packs the bits into bytes.
All of that is responsible in writing the (.com( file.
*/

class BitWriter
{
private:
	unsigned char buffer; // deals with bits
	int bit_counter;
	ofstream Outtofile;

	void WriteByte(); //Writes the bytes saved in buffer in the output file.

public:
	BitWriter(std::string filename);

	void WriteBit(bool bit);

	void WriteBits(const std::string& bits);

	bool IsfileOpen();

	void Flush();
};