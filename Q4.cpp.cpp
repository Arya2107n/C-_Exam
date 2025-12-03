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
    virtual void display() = 0;  // Pure virtual display function
    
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
    
    void display() override {
        cout << "Circle - Color: " << color 
             << ", Radius: " << radius 
             << ", Area: " << area << endl;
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
    
    void display() override {
        cout << "Rectangle - Color: " << color 
             << ", Length: " << length 
             << ", Width: " << width 
             << ", Area: " << area << endl;
    }
};

int main() {
    // Array of Shape pointers (polymorphism)
    Shape* shapes[4];
    
    shapes[0] = new Circle(5.0);
    shapes[0]->setColor("Red");
    
    shapes[1] = new Rectangle(4.0, 6.0);
    shapes[1]->setColor("Blue");
    
    shapes[2] = new Circle(3.0);
    shapes[2]->setColor("Green");
    
    shapes[3] = new Rectangle(2.0, 8.0);
    shapes[3]->setColor("Yellow");
    
    // Demonstrate polymorphism - same call, different implementations
    cout << "Shape Information (Polymorphism):" << endl;
    for(int i = 0; i < 4; i++) {
        shapes[i]->display();
    }
    
    // Cleanup
    for(int i = 0; i < 4; i++) {
        delete shapes[i];
    }
    
    return 0;
}
