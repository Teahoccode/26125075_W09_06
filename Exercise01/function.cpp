#include "function.h"

bool saveArray(const std::string &filename, int *Arr, int &n){
    ofstream out(filename, ios::binary);
    if (!out) return false;
    out.write(reinterpret_cast<const char*>(&n), sizeof(n));
    out.write(reinterpret_cast<const char*>(Arr), n*sizeof(int));
    out.close();
    return !out.fail(); 
}

void outputFile(const std::string &filename){
    int n;
    cin >> n;
    int *Arr = new int[n];
    for(int i = 0; i < n; i++){
        cin >> Arr[i];
    }
    if (saveArray(filename, Arr, n)){
        cout << "Output successfully! \n";
        return;
    }
    delete[] Arr;
    return;
}

void inputFromFile(const std::string &filename, int *&tmp){
    ifstream in(filename, ios::binary);
    if (!in){
        cout << "Can't open the file! \n";
        return;
    }
    int n;
    in.read(reinterpret_cast<char*>(&n), sizeof(n));
    tmp = nullptr;
    tmp = new int[n];
    if (!in.read(reinterpret_cast<char*>(tmp), n * sizeof(int))){   
        delete[] tmp;
        tmp = nullptr;
    }
    return;
}

void sortArray(int *&Arr, int size){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size - i - 1; j++){
            if (Arr[j+1] < Arr[j]){
                swap(Arr[j+1], Arr[j]);
            }
        }
    }
    return;

}

double findMedianOfSortedArray(int *Arr, int size){
    for(int i = 0; i < size/2; i ++){
        if (size %2 == 0){
            return (static_cast<double>(Arr[size / 2 - 1]) + Arr[size / 2]) / 2.0;
        }
        else{
            return static_cast<double>(Arr[size / 2]);
        }
    }
}

void ouputMedian(const std::string &filename){
    ifstream in(filename, ios::binary);
    if(!in){
        cout << "Can't open the file! \n";
        return;

    } 
    int *Arr = nullptr;
    int size;
    in.read(reinterpret_cast<char*>(&size), sizeof(size));
    inputFromFile(filename, Arr);
    sortArray(Arr, size);
    cout << "The median of the array :";
    double median = findMedianOfSortedArray(Arr, size);
    cout << fixed << setprecision(2) << median;
    delete[] Arr;
    return;

}