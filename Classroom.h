#pragma once
#include "Student.h"
#include "Teacher.h"
#include "Printer.h"
#include "Computer.h"
#include <vector>

class Classroom {
  private:
    Computer computer;
    Printer printer;
    Teacher* teacher;
    std::vector<Student*> students;

  public:
    Classroom(std::string computerModel, int ram, std::string printerBrand);
    void setTeacher(Teacher* teacher);
    void addStudent(Student* student);
    void describe() const;
};