#ifndef STUDENT
#define STUDENT

#include <string>

// parametrized and regular constructor

class Student{
    private:
        std::string type;
        std::string major;
        double gpa;
        
    public:
        Student();
        Student(std::string type, std::string major, double gpa);
        void setType(std::string type);
        void setMajor(std::string major);
        void setGPA(double gpa);

        std::string getType() const;
        std::string getMajor() const;
        double getGPA() const;
        
        bool equals(Student student) const;
        std::string evaluateGPA() const;
        void printInfo() const;
};

#endif

