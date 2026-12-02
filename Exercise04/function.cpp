#include "function.h"

void formatFile(std:: string &path){
    for(int i = 0; i < path.length(); i++){
        if (path[i] == '/'){
            path[i] = '\\';
        }
    }
}

long long sizeOfBinaryFile(std:: string &path){
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file.is_open()) {
        return -1;
    }
    std::streamoff size = file.tellg();
    if (size < 0) {
        return -1;
    }
    return static_cast<long long>(size);
}

void copyFile(const std::string &srcfile, const std::string &desfile,
              long long start, long long k, int type) {
    std::ifstream src(srcfile, std::ios::binary);
    if (!src) {
        std::cout << "Can't read the file! \n";
        return;
    }
    std::ofstream des(desfile, std::ios::binary);
    if (!des) {
        std::cout << "Can't open the file! \n";
        return;
    }

    src.seekg(start, std::ios::beg);          // nhảy đến chỗ cần chép

    char buffer[4096];
    if (type == 0) {
        long long copied = 0;
        while (copied < k) {
            long long need = k - copied;
            if (need > 4096) need = 4096;
            src.read(buffer, need);
            long long got = src.gcount();
            if (got == 0) break;              // hết file hoặc lỗi
            des.write(buffer, got);
            copied += got;
        }
    } else {
        while (src.read(buffer, sizeof(buffer)) || src.gcount() > 0) {
            des.write(buffer, src.gcount());
        }
    }
}

void handleNumPart(std::string &src_path, std::string &des_path, int x, int size){
    long long byte = size/x;
        for(int i = 1; i < x; i++){
            string filename = "output" + to_string(i);
            string outDir = des_path + "\\" + filename;
            copyFile(src_path, outDir, (i - 1) * byte, byte, 0);
        }
        string filename = "output" + to_string(x);
        string outDir = des_path + "\\" + filename;
        copyFile(src_path, outDir, (x - 1) * byte, byte, 1);
        return;

}