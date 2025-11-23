#pragma once
#include <iostream>

class Circle {
protected:
    double radius;
public:
    Circle(double r = 0) : radius(r) {}

    virtual void setRadius(double r) {
        if (r > 0) radius = r;
    }

    double getRadius() const { return radius; }

    double square() const { return 3.141592653589 * radius * radius; } 
    double length() const { return 2 * 3.141592653589 * radius; }      
};
