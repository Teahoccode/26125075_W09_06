#include "function.h"

int main(int argc, char* argv[]){

    string src_path;
    string des_path;
    int x = 0;
    int y = 0;
    bool check = true;
    // MYSPLITFILE -s path_of_source_file -d path_of_destination -numpart x
    if (argc != 7){
        cout << "Invalid format! \n";
        return 0;
    }
    else { 
        for (int i = 1; i < 7; i ++){
            if (strcmp(argv[i], "-s") == 0){
                src_path = argv[i+1];
            }
            else if(strcmp(argv[i], "-d") == 0){
                des_path = argv[i+1];
            }
            else if(strcmp(argv[i], "-numpart") == 0){
                int index = 0;
                while(argv[i+1][index] != '\0'){
                    x = x*10 + (argv[i+1][index] - '0');
                    index ++;
                }
                check = false;
            }
            else if(strcmp(argv[i], "-sizeapart") == 0){
                int index = 0;
                while(argv[i+1][index] != '\0'){
                    y = y*10 + (argv[i+1][index] - '0');
                    index ++;
                }
            }
        }
        if (src_path.empty()){
            cout << "Can't find the source path! \n";
            return 0;
        }
        if (des_path.empty()){
            cout << "Can't find the destination path! \n";
        }
    }
    long long size = sizeOfBinaryFile(src_path);
    if (!check){
        handleNumPart(src_path, des_path, x, size);
    }
    else {
        int part = size/y;
        handleNumPart(src_path, des_path, part, size);
    }
    return 0;

}