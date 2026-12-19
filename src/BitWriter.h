#pragma once // Insures a header is included only once during compilation
#include<string>
#include<fstream>
using namespace std;

class BitWriter
{
private:
	unsigned char buffer;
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