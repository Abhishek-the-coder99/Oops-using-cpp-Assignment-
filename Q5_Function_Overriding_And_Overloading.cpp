#include <iostream>
using namespace std;

// Function Overloading
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    double add(double a, double b) {
        return a + b;
    }
};

// Function Overriding
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound." << endl;
    }

    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks." << endl;
    }
};

int main() {
    Calculator calc;

    cout << "Function Overloading:" << endl;

    cout << "Sum of 2 numbers: "
         << calc.add(10, 20) << endl;

    cout << "Sum of 3 numbers: "
         << calc.add(10, 20, 30) << endl;

    cout << "Sum of decimal numbers: "
         << calc.add(2.5, 3.5) << endl;

    cout << "\nFunction Overriding:" << endl;

    Animal* ptr = new Dog();

    ptr->sound();

    delete ptr;

    return 0;
} oh
