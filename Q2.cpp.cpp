#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    string designation;

public:
    // Setter methods
    void setName(string n) {
        name = n;
    }

    void setSalary(double s) {
        salary = s;
    }

    void setDesignation(string d) {
        designation = d;
    }

    // Getter methods
    string getName() {
        return name;
    }

    double getSalary() {
        return salary;
    }

    string getDesignation() {
        return designation;
    }
};

int main() {
    Employee emp;

    // Set values using setters (encapsulation: cannot access members directly)
    emp.setName("Alice");
    emp.setSalary(55000);
    emp.setDesignation("Software Engineer");

    // Access values using getters
    cout << "Employee Name: " << emp.getName() << endl;
    cout << "Employee Salary: " << emp.getSalary() << endl;
    cout << "Employee Designation: " << emp.getDesignation() << endl;

    return 0;
}
