#include "BitWriter.h"
#include <fstream>
#include <iostream>
using namespace std;

// This is the constructor part, but its definition, also why is the project in C++ and not C, lmao?
BitWriter::BitWriter()
	: buffer(0), bit_counter(0), Outtofile("bitfile.com", std::ios::binary)
{

}





void BitWriter::WriteBit(bool bit) // reads 8 bits and lumps them into bytes, fills buffer till 8, public because its connected to the heap.
{
		
		buffer = buffer << 1;

		buffer |= bit;

		bit_counter++;

		if (bit_counter == 8) 
		{
			WriteByte();// save into the output file
			buffer = 0;
			bit_counter = 0;
		}

}

void BitWriter::Flush() //This is just in case of padding bits
{
	if (bit_counter > 0 || bit_counter < 8) 
	{
		buffer = buffer << (8 - bit_counter);
		WriteByte();
		buffer = 0;
		bit_counter = 0;
	}
	if (bit_counter == 8)
		return;
}

void BitWriter::WriteByte() //Writes the bytes saved in buffer in the output file.
{
	Outtofile.write(reinterpret_cast<const char*>(&buffer),1);// gets memory addr of buffer and writes 1 byte
}