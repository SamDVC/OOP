#include<iostream>
using namespace std;

// Base class
class Animal {
public:
    void breathe() {
        cout << "Animal Breathing" << endl;
    }
};

// Derived class 1
class Mammal : public Animal {
public:
    void feedMilk() {
        cout << "Feeding Milk" << endl;
    }
};

// Derived class 2
class Bird : public Animal {
public:
    void fly() {
        cout << "Bird Flying" << endl;
    }
};

// Hybrid class - inherits from both Mammal and Bird
class Bat : public Mammal, public Bird {
public:
    void hang() {
        cout << "Bat Hanging" << endl;
    }
};

int main() {
    
    cout << "\n1. Mammal object:" << endl;
    Mammal mammal;
    mammal.breathe();
    mammal.feedMilk();
    
    cout << "\n2. Bird object:" << endl;
    Bird bird;
    bird.breathe();
    bird.fly();
    
    cout << "\n3. Bat object (Hybrid):" << endl;
    Bat bat;
    bat.feedMilk();  // From Mammal
    bat.fly();       // From Bird
    bat.hang();      // From Bat itself
    
    // bat.breathe() would cause ambiguity
    
    return 0;
}