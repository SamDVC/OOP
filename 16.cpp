#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    virtual void speak() {
        cout << "This is an Animal." << endl;
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "This is a Dog." << endl;
    }
};


int main() {
    Animal* ptr = new Dog();

    ptr->speak(); // Calls the speak() function in Dog

    return 0;
}
