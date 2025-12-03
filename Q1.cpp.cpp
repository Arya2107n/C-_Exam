#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:

    void setLength(double l) {
        length = l;
    }

    void setWidth(double w) {
        width = w;
    }
    
    double getLength() {
        return length;
    }

    double getWidth() {
        return width;
    }

    double getArea() {
        return length * width;
    }
};

int main() {
    Rectangle rect;     

    // Set values using setters
    rect.setLength(5.0);
    rect.setWidth(3.5);
    
    cout << "Length: " << rect.getLength() << endl;
    cout << "Width: " << rect.getWidth() << endl;
    cout << "Area: " << rect.getArea() << endl;

    return 0;
}
