#ifndef COLLEGECLASS_H
#define COLLEGECLASS_H

#include<string>
#include<iostream>

class CollegeClass {
private:
    std::string subject_name_;
    double grade_;
    int credits_;


public:
    // Constructor
    CollegeClass(std::string subject_name, double grade, int credits);

    // Getters
    std::string getSubjectName() const;
    double getGrade() const;
    int getCredits() const;


    // Setters
    void setSubjectName(std::string subject_name);
    void setGrade(double grade);
    void setCredits(int credits);


    // Print method
    void print() const;
};

#endif // COLLEGECLASS_H