#pragma once
#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

bool saveArray(const std::string &filename, int *Arr, int &n);

void outputFile(const std::string &filename);

void inputFromFile(const std::string &filename, int *&tmp);

void sortArray(int *&Arr, int size);

double findMedianOfSortedArray(int *Arr, int size);

void ouputMedian(const std::string &filename);