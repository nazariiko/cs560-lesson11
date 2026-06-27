#pragma once
#include <string>

class Computer {
  private:
    std::string model;
    int ramSize;

  public:
    Computer(std::string model, int ramSize);
    void describe() const;
};