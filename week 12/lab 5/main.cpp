#include "Student.h"
#include <string>
#include <iostream>
#include <iomanip>

int main(){
    std::string type1;
    std::string major1;
    double gpa1;


    std::cout << "Enter student 1 type: ";
    std::cin >> type1;
    std::cout << "Enter student 1 major: ";
    std::getline(std::cin >> std::ws , major1);
    std::cout << "Enter student 1 gpa: ";
    std::cin >> gpa1;

    std::string type2;
    std::string major2;
    double gpa2;


    std::cout << "Enter student 2 type: ";
    std::cin >> type2;
    std::cout << "Enter student 2 major: ";
    std::getline(std::cin >> std::ws , major2);
    std::cout << "Enter student 2 gpa: ";
    std::cin >> gpa2;

    Student student1;
    student1.setType(type1);
    student1.setMajor(major1);
    student1.setGPA(gpa1);

    Student student2(type2, major2, gpa2);

    std::cout << student1.getType() << std::endl;
    std::cout << student1.getMajor() << std::endl;
    std::cout << std::setprecision(1) << std::fixed << student1.getGPA() << std::endl;

    student1.printInfo();
    student2.printInfo();

    std::cout << student1.evaluateGPA() << std::endl;
    std::cout << student2.evaluateGPA() << std::endl;

    bool equality = student1.equals(student2);
    if(equality == true){
        std::cout << "Yes" << std::endl;
    } else {
        std::cout << "No" << std::endl;
    }


}