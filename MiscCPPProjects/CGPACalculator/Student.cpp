#include <iostream>
#include <vector>
#include "CollegeClass.h"

class Student {
public:
    std::string name;
    std::vector<CollegeClass> classes;
    float cumulativeGPA;

    Student(std::string studentName) : name(studentName), cumulativeGPA(0.0f) {}

    void addClass(CollegeClass newClass) {
        classes.push_back(newClass);
        cumulativeGPA += newClass.getGrade() * newClass.getCredits();
    }

    void printInfo() {
        std::cout << "Student Name: " << name << std::endl;
        std::cout << "Cumulative GPA: " << cumulativeGPA << std::endl;
        std::cout << "Classes: " << std::endl;
        for (auto& classInfo : classes) {
            std::cout << "\t" << classInfo.getSubjectName() << ": " << classInfo.getGrade() << " (" << classInfo.getCredits() << " credits)" << std::endl;
        }
    }
};

int main() {
    // Create a student object
    Student student("John Doe");

    // Add some college classes to the student
    CollegeClass mathClass("Math", 3.5, 4);
    CollegeClass englishClass("English", 4.0, 3);
    CollegeClass scienceClass("Science", 2.5, 2);
    student.addClass(mathClass);
    student.addClass(englishClass);
    student.addClass(scienceClass);

    // Print out the student's information
    student.printInfo();

    return 0;
}
