#include "Classroom.h"
#include "Student.h"
#include "Teacher.h"

int main() {
  Teacher teacher("John", "Math");
  Student s1("Alice", 20);
  Student s2("Bob", 21);

  Classroom room("Dell XPS", 16, "HP LaserJet");

  room.setTeacher(&teacher);
  room.addStudent(&s1);
  room.addStudent(&s2);

  room.describe();

  return 0;
}