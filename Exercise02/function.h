#pragma once
#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;


struct Date {
    int day;
    int month;
    int year;
};

bool leapYear(int year);

bool checkDate(Date &s);

void inputDate(const std::string &filename);

void loadDate(const std::string &filename, Date *&Arr);

bool compareTwoDays(Date a, Date b);

void findNewestDate(Date *&Arr, const std::string &filename);