#include "function.h"


void formatFile(std:: string &path){
    for(int i = 0; i < path.length(); i++){
        if (path[i] == '/'){
            path[i] = '\\';
        }
    }
    return;
}

string takeFileName(std::string &path){
    int size = path.length();
    int index = 0;
    for(int i = size - 1; i >= 0; i--){
        if (path[i] == '\\' || path[i] == '/'){
            index = i;
            break;
        }
    } 
    string filename = path.substr(index+1, size - index-1);
    return filename;
}

bool mergeFile(ifstream &in, ofstream &out){
    if (!in) return false;
    if (!out) return false;
    char c;
    while (in.read(reinterpret_cast<char*>(&c), sizeof(c))){
        out.write(reinterpret_cast<char*>(&c), sizeof(c));        
    }
    return true;
}

void findAndMerge(std:: string &path, ofstream &out){
    int i = 1;
    while(true){
        string num = (i < 10 ? "0" : "") + to_string(i);
        string outDir = path + num;
        ifstream in(outDir, ios::binary);
        if (!mergeFile(in, out)) break;
        i++;
    }
    if (i == 1){                             // part01 cũng không có
        cout << "Error: part01 does not exist!\n";
        return;
    }
    cout << "Merge successfully! \n";
    return;
}