#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    // Pure virtual functions making Animal abstract
    virtual void sound() = 0;
    virtual void move() = 0;
    virtual ~Animal() {}
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog makes: Woof! Woof!" << endl;
    }
    
    void move() override {
        cout << "Dog runs on four legs" << endl;
    }
};

class Bird : public Animal {
public:
    void sound() override {
        cout << "Bird chirps: Tweet! Tweet!" << endl;
    }
    
    void move() override {
        cout << "Bird flies with wings" << endl;
    }
};

int main() {
    // Array of Animal pointers (polymorphism)
    Animal* animals[4];
    
    animals[0] = new Dog();
    animals[1] = new Bird();
    animals[2] = new Dog();
    animals[3] = new Bird();
    
    // Demonstrate polymorphism
    cout << "Animal Behaviors (Polymorphism):" << endl;
    for(int i = 0; i < 4; i++) {
        cout << "Animal " << (i+1) << ":" << endl;
        animals[i]->sound();
        animals[i]->move();
        cout << endl;
    }
    
    // Cleanup memory
    for(int i = 0; i < 4; i++) {
        delete animals[i];
    }
    
    return 0;
}
