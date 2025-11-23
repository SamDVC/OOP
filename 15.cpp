#include <iostream>
using namespace std;

class Parent {
public:
    void showMessage() {
        cout << "This is the Parent class." << endl;
    }
};

class Child : public Parent {
public:
    void showMessage() {
        cout << "This is the Child class." << endl;
    }
};

int main() {
    Child childObj;   // Create an object of the Child class

    childObj.showMessage();  // Calls showMessage() from the Child class

    return 0;
}
