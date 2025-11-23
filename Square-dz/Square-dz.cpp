#include <iostream>
#include "Main.h"
using std::cout;
//choice 1
int main() {
    Main obj(5);

    cout << "--- Circle In Square Test ---\n";
    cout << "Radius: " << obj.getRadius() << "\n";
    cout << "Square side: " << obj.getSide() << "\n";
    cout << "Square area: " << obj.Square::square() << "\n";
    cout << "Circle area: " << obj.Circle::square() << "\n";
    cout << "Total length: " << obj.totalLength() << "\n";
    cout << "Area difference: " << obj.areaDiff() << "\n";

    cout << "\nUpdating square side to 20...\n";
    obj.setSide(20);

    cout << "Updated radius: " << obj.getRadius() << "\n";
    cout << "Updated side: " << obj.getSide() << "\n";

}
