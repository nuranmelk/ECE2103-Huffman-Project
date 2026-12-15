#pragma once // Insures a header is included only once during compilation
#include<string>
#include<fstream>
class BitWriter
{
private:
	unsigned char buffer;
	int bit_counter;
	std::ofstream Outtofile;

	void WriteByte(); //Writes the bytes saved in buffer in the output file.

public:
	BitWriter();

	void WriteBit(unsigned char bit);

	void Flush();
};