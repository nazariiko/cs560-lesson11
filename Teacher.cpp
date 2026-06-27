#include "Teacher.h"
#include <iostream>

Teacher::Teacher(std::string name, std::string subject) : name(name), subject(subject) {}

void Teacher::describe() const {
    std::cout << "Teacher Name: " << name << ", Subject: " << subject << std::endl;
}