#include "function.h"
// MYCOPYFILE -s D:/film.mkv -d D:/Level1/Level2/Level3
int main(int argc, char *argv[]){
    string src_path;
    string des_path;
    if (argc != 6){
        cout << "Invalid format! \n";
    }
    else {
        for (int i = 1; i < 5; i ++){
            if (strcmp(argv[i], "-s") == 0){
                src_path = argv[i+1];
            }
            else if(strcmp(argv[i], "-d") == 0){
                des_path = argv[i+1];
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
    formatFile(src_path);
    formatFile(des_path);
    cout << src_path << "\n";
    string filename = takeFileName(src_path);
    string outDir = des_path + '\\' + filename;
    cout << outDir << "\n";
    copyFile(src_path, outDir);
    return 0;
    
}