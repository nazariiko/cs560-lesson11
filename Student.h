#pragma once
#include <string>

class Student {
  private:
    std::string name;
    int age;

  public:
    Student(std::string name, int age);
    void describe() const;
    std::string getName() const;
};