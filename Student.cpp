#include "Student.h"
#include <iostream>

Student::Student(std::string name, int age) : name(name), age(age) {}

void Student::describe() const {
    std::cout << "Student Name: " << name << ", Age: " << age << std::endl;
}

std::string Student::getName() const {
    return name;
}