#pragma once
#include <string>

class Teacher {
  private:
    std::string name;
    std::string subject;

  public:
    Teacher(std::string name, std::string subject);
    void describe() const;
};
