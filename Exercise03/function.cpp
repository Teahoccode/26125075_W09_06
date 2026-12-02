#include "function.h"

void copyFile(std::string &srcfile, std::string &desfile){
    ifstream src(srcfile, ios::binary);
    ofstream des(desfile, ios::binary);
    if (!src){
        cout << "Can't read the file! \n";
        return;
    }
    if (!des){
        cout << "Can't open the file! \n";
        return;
    }

    char buffer[4096];
    while(src.read(buffer, sizeof(buffer)) || src.gcount() > 0){
        des.write(buffer, src.gcount());
    }
    des.close();
    if (!src.eof() || !des){
        cout << "Error! \n";
        return;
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

void formatFile(std:: string &path){
    for(int i = 0; i < path.length(); i++){
        if (path[i] == '/'){
            path[i] = '\\';
        }
    }
}
