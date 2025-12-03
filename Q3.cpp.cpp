#include <iostream>
#include <string>
using namespace std;

class Shape {
protected: 
    string color;
    double area;

public:

    void setColor(string c) {
        color = c;
    }
    
    string getColor() {
        return color;
    }

    virtual void calculateArea() = 0;

    double getArea() {
        return area;
    }
    
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {
        calculateArea();
    }
    
    void calculateArea() override {
        area = 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, width;

public:
    Rectangle(double l, double w) : length(l), width(w) {
        calculateArea();
    }
    
    void calculateArea() override {
        area = length * width;
    }
};

int main() {
    Circle circle(5.0);
    circle.setColor("Red");
    
    Rectangle rect(4.0, 6.0);
    rect.setColor("Blue");

    cout << circle.getColor() << " Circle Area: " << circle.getArea() << endl;
    cout << rect.getColor() << " Rectangle Area: " << rect.getArea() << endl;
    
    return 0;
}
