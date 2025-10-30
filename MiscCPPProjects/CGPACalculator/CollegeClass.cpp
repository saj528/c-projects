#include "CollegeClass.h"

CollegeClass::CollegeClass(std::string subject_name, double grade, int credits) :
    subject_name_(subject_name),
    grade_(grade),
    credits_(credits) {}

std::string CollegeClass::getSubjectName() const { return subject_name_; }
double CollegeClass::getGrade() const { return grade_; }
int CollegeClass::getCredits() const { return credits_; }

void CollegeClass::setSubjectName(std::string subject_name) { subject_name_ = subject_name; }
void CollegeClass::setGrade(double grade) { grade_ = grade; }
void CollegeClass::setCredits(int credits) { credits_ = credits; }

void CollegeClass::print() const {
    std::cout << "Subject Name: " << subject_name_ << std::endl;
    std::cout << "Grade: " << grade_ << std::endl;
    std::cout << "Credits: " << credits_ << std::endl;
}