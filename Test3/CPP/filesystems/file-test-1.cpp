#include<fstream>
#include<iostream>

#define mkdirs(dirname) std::filesystem::create_directories(dirname)
#define mkdir(dirname) std::filesystem::create_directory(dirname)
#define rm(str) std::filesystem::remove(str)
#define rmR(str) std::filesystem::remove_all(str)

int main(){
    mkdir("directories");
    for (int i = 0; i < 10; ++i){
        std::string dir = "directories/Directory ";
        dir.append(std::to_string(i));
        // dir.push_back();
        mkdir(dir);
    }
    rmR("a.out");
    
    return 0;
}