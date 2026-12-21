#include "BitWriter.h"
#include <fstream>
#include <iostream>
using namespace std;

// This is the constructor part, but its definition.
BitWriter::BitWriter(string filename)
	: buffer(0), bit_counter(0), Outtofile(filename, std::ios::binary)
{

}

void BitWriter::WriteBits(const string& bits) // Converts each bit char to a bool and gives it to WriteBit
{
	for (size_t i = 0; i < bits.size(); i++)
	{
		char l = bits[i];
		WriteBit(l == '1'); // if 1 its true, else 0 is false
	}
}

void BitWriter::WriteBit(bool bit) // Recieves 1 bit, writes it to the buffer, 
{
		
		buffer = buffer << 1;

		buffer |= bit;

		bit_counter++;

		if (bit_counter == 8) 
		{
			WriteByte();// save into the output file
			
		}

}
// Flush must be called after the last bit
void BitWriter::Flush() //This is just in case of padding bits
{
	if (bit_counter > 0) 
	{
		buffer = buffer << (8 - bit_counter);
		WriteByte();
		
	}
	
}

bool BitWriter::IsfileOpen()
{
	return Outtofile.is_open(); 
}

void BitWriter::WriteByte() //Writes the bytes saved in buffer in the output file.
{
	
	Outtofile.write(reinterpret_cast<const char*>(&buffer),1);// gets memory address of buffer and writes 1 byte
	buffer = 0; // resets bit_counter and buffer after each byte.
	bit_counter = 0;
}
