#include <iostream>
#include <string>
#include <array>

class Cat{
    private:
        bool isCat = false;
    public:
        Cat():isCat(1){}
        std::string meowmeow(){
            return "meow";
        }
};

int main(){
    Cat bob;
    std::cout << bob.meowmeow() << std::endl;

    std::array<int, 7> myArr = {4, 54 , 61 , 2 , 12 , 32 , 96};
    int *p = &myArr[0];
    std::cout << *(p + 3) + 2 << std::endl;
}

