#include <iostream>
using namespace std;

class Base {
public:
    virtual void display() {
        cout << "Display function of Base class." << endl;
    }

    virtual ~Base() {
        cout << "Base class destructor called." << endl;
    }
};

class Derived : public Base {
public:
    void display() override {
        cout << "Display function of Derived class." << endl;
    }

    ~Derived() {
        cout << "Derived class destructor called." << endl;
    }
};

int main() {
    Base* ptr = new Derived();

    ptr->display();

    delete ptr;

    return 0;
} 
