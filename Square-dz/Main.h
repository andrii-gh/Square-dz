#pragma once
#include "Circle.h"
#include "Square.h"

class Main : public Circle, public Square {
public:
    Main(double r = 0)
        : Circle(r), Square(2 * r) {
    }

    void setRadius(double r) override {
        Circle::setRadius(r);
        Square::setSide(2 * r);
    }

    void setSide(double s) override {
        Square::setSide(s);
        Circle::setRadius(s / 2);
    }

    double totalLength() const {
        return Circle::length() + Square::length();
    }
    double areaDiff() const {
        return Square::square() - Circle::square();
    }
};
