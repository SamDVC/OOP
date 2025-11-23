#include<iostream>
using namespace std;

class Complex {
private:
    double real;
    double imag;
    
public:
    Complex(double r = 0, double i = 0) : real(r), imag(i) {}
    
    Complex operator + (Complex const &obj) {
        return Complex(real + obj.real, imag + obj.imag);
    }
    
    void display() {
        cout << real;
        if(imag >= 0) 
            cout << " + " << imag << "i";
        else 
            cout << " - " << -imag << "i";
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(1, 2);
    
    cout << "c1: "; c1.display(); cout << endl;
    cout << "c2: "; c2.display(); cout << endl;
    
    Complex sum = c1 + c2;
    cout << "c1 + c2: "; sum.display(); cout << endl;
    
    return 0;
}