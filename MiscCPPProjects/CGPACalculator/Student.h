#ifndef STUDENT_H
#define STUDENT_H

#include<vector>
#include <iostream>

class CollegeClass;

class Student {
public:
    Student(std::string studentName);
    void addClass(CollegeClass newClass);
    void printInfo();

    std::string getName() const;
    float getCumulativeGPA() const;
    std::vector<CollegeClass> getClasses() const;

private:
    std::string name;
    std::vector<CollegeClass> classes;
    float cumulativeGPA;
};

#endif // STUDENT_H