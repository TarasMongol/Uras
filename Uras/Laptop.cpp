#include "Laptop.h"
#include <iostream>

using namespace std;

void Laptop::display() const {
    cout << "Model: " << model << "\n";
    cout << "Color: " << color << "\n";
    cout << "Price: " << price << "\n";
}
