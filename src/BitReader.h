#pragma once
#include<fstream>
#include<string>

/*This function literally exists as a Mirror to BitWriter, this one reads
instead of write, and it's main job is to read off the bits and bytes, now as to
why it shifts right instead o left, its cause the reader needs to read the buts in
the order it was suppossed to be written Using BitWriter*/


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