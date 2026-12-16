#include <string>
#include <vector>
#include <iostream>

bool findByPointer(int *p, std::vector<int> arr);

int main(){
    int arr[4] = {1, 2, 3, 45};
    int *p = arr;
    // std::cout << *(p + 1);

    std::vector<int> myArr = {2, 45, 65, 4332, 12};
    int num = 45;
    int *z = &num;
    std::cout << findByPointer(z, myArr) << std::endl;

}

bool findByPointer(int *p, std::vector<int> arr){
    for(int i = 0; i < arr.size(); i++){
        int *p2 = &arr[i];
        if(*p == *p2){
            return true;
        }
    }
    return false;
}