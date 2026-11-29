#include <iostream>

// you can define a pointer on a pointer 
// rules of dynamic memory: you have to free memory you allocate new memory

int main(){
    int *p{nullptr};

    int *z{nullptr};

    p = new int[5]; // dynamically creates an array of five integers, put address element inside 

    delete [] p; // deallocates a dynamically created array 

    p = new int[5]; // you allocate more memory, but then you might not have free memory anymore 

    delete [] p; // if you do delete p, it can lead to a memory leak 

    z = new int;

    delete z; // deallocates a single dynamic variable 


    // the allocation fails, and then it's runtime error 

    // when you free memory, you have to set the pointer to nullptr to voiding the pointer pointing at a freed memory 

    // the reference cannot be reassigned 

    int i{5};

    int& r = i;

    std::cout << r << std::endl;
}