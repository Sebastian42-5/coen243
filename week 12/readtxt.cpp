#include <fstream>
#include <iostream>
#include <string>

int main(){
    std::fstream file("hey.txt");

    if(!file.is_open()){
        std::cerr << "file not found" << std::endl;
        return 1;
    }

    std::string line;
    while(std::getline(file, line)){
        std::cout << line << "\n";
    }

    file.close();
    return 0;
}