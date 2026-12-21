#pragma once
#include<fstream>
#include<string>

class BitReader {

private:
	unsigned char rbuffer;
	int rbit_counter;
	std::ifstream rInfile;
	bool ReadByte();

public:
	BitReader(std::string filename);
	bool ReadBit(bool& bit); 
	bool rIsfileOpen();

};