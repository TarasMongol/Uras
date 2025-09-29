#pragma once
#include <string>
using namespace std;

class Laptop {
public:
    string model;
    string color;
    double price;

    void display() const;
};

