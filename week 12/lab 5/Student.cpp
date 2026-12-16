#include "Student.h"
#include <string>
#include <iostream>

Student::Student(){
    this->type = " ";
    this->major = " ";
    this->gpa = 0;
}

Student::Student(std::string t, std::string m, double g) {
    this->type = t;
    this->major = m;
    this->gpa = g;
}

void Student::setType(std::string newType){
    type = newType;
}

void Student::setMajor(std::string newMajor){
    major = newMajor;
}

void Student::setGPA(double newGPA){
    gpa = newGPA;
}

std::string Student::getType() const{
    return type;
}

std::string Student::getMajor() const{
    return major;
}

double Student::getGPA() const{
    return gpa;
}

bool Student::equals(Student student) const{
    if(type == student.getType() && major == student.getMajor()){
        return true;
    } else {
        return false;
    }
}

std::string Student::evaluateGPA() const{
    std::string eval = " ";
    if(gpa >= 3.5 && gpa <= 4.3){
        eval = "Excellent GPA";
    } else if(gpa >= 2.8 && gpa <= 3.5){
        eval = "Satisfactory GPA";
    } else if(gpa >= 2.0 && gpa <= 2.8){
        eval = "OK GPA";
    } else if(gpa >= 0 && gpa < 2.0){
        eval = "unsatisfactory GPA";
    }
    return eval;
}

void Student::printInfo() const{
    std::cout << type << " student with GPA " << gpa << " is studying in " << major << "." << std::endl;
}