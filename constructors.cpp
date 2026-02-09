#include <iostream>
#include <string>
#include <math.h>
using namespace std;

// Base class
class Shape {
protected:
    string color;

public:
    // Constructor
    Shape(string c) {
        color = c;
    }

    // Set color
    void setColor(string c) {
        color = c;
    }

    // Get color
    string getColor() {
        return color;
    }
};

// Derived class Rectangle
class Rectangle : public Shape {
private:
    float length;
    float width;

public:
    // Constructor
    Rectangle(float l, float w, string c) : Shape(c) {
        length = l;
        width = w;
    }

    // Area function
    float area() {
        return length * width;
    }
};

// Derived class Circle
class Circle : public Shape {
private:
    float radius;

public:
    // Constructor
    Circle(float r, string c) : Shape(c) {
        radius = r;
    }

    // Area function
    float area() {
        return M_PI * radius * radius;
    }
};

int main() {
    // Create Rectangle object
    Rectangle rect(10, 5, "Red");

    // Create Circle object
    Circle circ(7, "Blue");

    // Display Rectangle info
    cout << "Rectangle Color: " << rect.getColor() << endl;
    cout << "Rectangle Area: " << rect.area() << endl;

    // Display Circle info
    cout << "\nCircle Color: " << circ.getColor() << endl;
    cout << "Circle Area: " << circ.area() << endl;

    return 0;
}
