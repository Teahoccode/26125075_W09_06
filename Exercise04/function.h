#pragma once
#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;

void formatFile(std:: string &path);

long long sizeOfBinaryFile(std:: string &path);

void copyFile(std::string &srcfile, std::string &desfile, long long k, int type);

void handleNumPart(std::string &src_path, std::string &des_path, int x, int size);
