#pragma once
#include <string>

class Printer {
  private:
    std::string brand;

  public:
    Printer(std::string brand);
    void describe() const;
};