#include "function.h"

int main(int argc, char *argv[]){

    string src_path;
    string des_path;
    if (argc !=5){
        cout << "Invalid format! \n";
    }
    else {
        for (int i = 0; i < 5; i++){
            if (strcmp(argv[i],"-s") == 0){
                src_path = argv[i+1];
            }
            else if (strcmp(argv[i],"-d") == 0){
                des_path = argv[i+1];
            }
        }
        if (src_path.empty()){
            cout << "Can't file the path! \n"; 
            return 0;
        } 
        if (des_path.empty()){
            cout << "Can't file the path! \n"; 
            return 0;
        } 
        // MYMERGEFILE -s path_of_part01 -d path_of_destination
    }
    string name = takeFileName(src_path);
    string path = src_path.substr(0, src_path.size() - 2); 
    string baseName = name.substr(0, name.rfind(".part"));    
    string des_file = des_path + '\\' + baseName;
    formatFile(des_file);
    formatFile(path);
    ofstream out(des_file, ios::binary);
    findAndMerge(path, out);
    return 0;
    
}