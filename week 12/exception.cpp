#include <iostream>
#include <array>

int addTwoElementsFromArray(std::array<int, 4>, int, int);

int main(){
    std::array<int, 4> myArr = {1, 2, 3, 4};
    try{
        int index1;
        std::cin >> index1;
        int index2;
        std::cin >> index2;
        int newElement = addTwoElementsFromArray(myArr, index1, index2);
        std::cout << newElement << std::endl;
    } catch(const char* msg){
        std::cout << msg << std::endl;
    }
}

int addTwoElementsFromArray(std::array<int, 4> myArr, int index1, int index2){
    if(index1 >= myArr.size() || index2 >= myArr.size()){
        throw "one or both of the indeces is out of range";
    } else {
        return myArr[index1] + myArr[index2];
    }
}

// we can define a specific runtime error inheriting fron the standrad runtime error with <stdexcept> 


