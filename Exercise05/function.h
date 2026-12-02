#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

void formatFile(std:: string &path);

string takeFileName(std::string &path);

bool mergeFile(ifstream &in, ofstream &out);

void findAndMerge(std:: string &path, std:: ofstream &out);