#pragma once
#include <string>
/*
writeCode takes the code and count and makes the file i later use for decompression 
bool if failed to make file 
code is a string and not an int so zeros at the start aren't lost, like 0010
*/
bool writeCode (std::string filename, std::string codes[256], int count);
/*
takes that file and reads the code and tells me what the count is
&count cuz its call by reference, 
bool if failed to open file 
*/
bool readCode (std::string filename, std::string codes[256], int &count);