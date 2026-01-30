#include <iostream>
using namespace std;

// Base class
class Square {
protected:
    double side;

public:
    // Constructor
    Square(double s) {
        side = s;
    }

    // Destructor
    ~Square() {
        cout << "Square object destroyed." << endl;
    }

    double area() {
        return side * side;
    }

    double perimeter() {
        return 4 * side;
    }
};

// Derived class
class Cube : public Square {
public:
    // Constructor
    Cube(double s) : Square(s) {
    }

    // Destructor
    ~Cube() {
        cout << "Cube object destroyed." << endl;
    }

    double volume() {
        return side * side * side;
    }
};

int main() {
    double s;
    cout << "Enter side length: ";
    cin >> s;

    Cube c(s);

    cout << "\nSquare Area: " << c.area() << endl;
    cout << "Square Perimeter: " << c.perimeter() << endl;
    cout << "Cube Volume: " << c.volume() << endl;

    return 0;
}
