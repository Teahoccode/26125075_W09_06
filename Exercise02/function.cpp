#include "function.h"

bool leapYear(int year){
    if (year % 400 == 0 || (year %100 != 0 && year % 4 == 0)) return true;
    return false;
} 

bool checkDate(Date &s){
    if (s.month < 1 || s.month > 12 || s.year < 0) return false;
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int max_Day = days[s.month - 1];
    if (leapYear(s.year) && s.month == 2) max_Day = 29;
    return s.day <= max_Day;
}

void inputDate(const std::string &filename){
    ofstream out(filename, ios::binary);
    if (!out){
        cout << "Can't open the file! \n";
        return;
    }
    int n;
    cin >> n;
    out.write(reinterpret_cast<char*>(&n), sizeof(n));
    Date* Arr = nullptr;
    Arr = new Date[n];
    for(int i = 0; i < n; i++){
        Date s;
        while ( cin >> s.day >> s.month >> s.year){
            if (checkDate(s)) break;
            cout << "Invalid! Try again\n";
        }   
        Arr[i] = s;     
    }
    out.write(reinterpret_cast<char*>(Arr), sizeof(Date) * n);
    delete[] Arr;
    out.close();
    cout << "Input succesfully! \n";
    return;
}

void loadDate(const std::string &filename, Date *&Arr){
    ifstream in(filename, ios::binary);
    if (!in){
        cout << "Can't open the file! \n";
        return;
    }
    int n;
    in.read(reinterpret_cast<char*>(&n), sizeof(n));
    Arr = nullptr;
    Arr = new Date[n];
    for (int i = 0; i < n; i++){
        Date s;
        in.read(reinterpret_cast<char*>(&s), sizeof(Date));
        Arr[i] = s;
    }
    in.close();
    return;

}

bool compareTwoDays(Date a, Date b){
    if (a.year > b.year) return true;
    else if (a.month > b.month) return true;
    else if (a.day > b.day) return true;
    return false;
}

void findNewestDate(Date *&Arr, const std::string &filename){
    ifstream in(filename, ios::binary);
    if (!in){
        cout << "Can't open the file! \n";
        return;
    }

    int n;
    in.read(reinterpret_cast<char*>(&n), sizeof(n));
    loadDate(filename, Arr);
    Date newest = Arr[0];
    for(int i = 1; i < n; i++){
        if (!compareTwoDays(newest, Arr[i])){
            newest = Arr[i];
        }
    }
    cout << "The newest date is \n";
    cout << newest.day << "-" << newest.month << "-" << newest.year;
    return;
}

