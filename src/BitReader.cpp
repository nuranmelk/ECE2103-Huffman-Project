#include<string>
#include<fstream>
#include "BitReader.h"
using namespace std;

BitReader::BitReader(std::string filename)
	: rbuffer(0), rbit_counter(-1), rInfile(filename, std::ios::binary)
{

}
bool BitReader::ReadBit(bool& bit)
{
	if (!rIsfileOpen())
	{
		return false;
	}

	if (rbit_counter == -1)
	{
		if (!ReadByte())
		{
			return false;
		}
	}

	bit = (rbuffer >> rbit_counter) & 1;
	rbit_counter--;
	return true;
}

	bool BitReader::rIsfileOpen() 
	{
		return rInfile.is_open(); //
	}

	bool BitReader::ReadByte() 
	{
		if (rInfile.read(reinterpret_cast<char*>(&rbuffer), 1)) // gets memory address of buffer and reads 1 byte 
		{
			rbit_counter = 7;
			return true;
		}
		return false;
	}