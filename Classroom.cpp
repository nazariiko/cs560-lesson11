#include "Classroom.h"
#include <iostream>

Classroom::Classroom(std::string computerModel, int ram, std::string printerBrand) : computer(computerModel, ram), printer(printerBrand) {}

void Classroom::setTeacher(Teacher* t) {
  teacher = t;
}

void Classroom::addStudent(Student* s) {
  students.push_back(s);
}

void Classroom::describe() const {
  std::cout << "=== Classroom ===\n";
  computer.describe();
  printer.describe();
  if (teacher) teacher->describe();
  for (auto* s: students) s->describe();
}