#pragma once
#include<string>
#include<fstream>
int compress(const std::string& filenameIn, const std::string& filenameOut, const std::string words[256]);
// Reminder const before std is to read-only