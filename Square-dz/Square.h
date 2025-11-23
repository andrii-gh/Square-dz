#pragma once
#include <iostream>

class Square {
protected:
    double side;
public:
    Square(double s = 0) : side(s) {}

    virtual void setSide(double s) {
        if (s > 0) side = s;
    }

    double getSide() const { return side; }

    double square() const { return side * side; }
    double length() const { return 4 * side; }
};