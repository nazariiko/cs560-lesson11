#include "Computer.h"
#include <iostream>

Computer::Computer(std::string model, int ramSize) : model(model), ramSize(ramSize) {}

void Computer::describe() const {
    std::cout << "Computer Model: " << model << ", RAM Size: " << ramSize << " GB" << std::endl;
}