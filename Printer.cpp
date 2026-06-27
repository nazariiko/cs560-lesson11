#include "Printer.h"
#include <iostream>

Printer::Printer(std::string brand) : brand(brand) {}

void Printer::describe() const {
    std::cout << "Printer Brand: " << brand << std::endl;
}