#include<iostream>
#include<cmath>
using namespace std;

class Complex {
private:
    int real;
    int imag;
    
public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}
    
    void display() {
        cout << real;
        if(imag >= 0) 
            cout << " + " << imag << "i";
        else 
            cout << " - " << -imag << "i";
        cout << endl;
    }
    
    friend Complex add(Complex c1, Complex c2);
};

Complex add(Complex c1, Complex c2) {
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

int main() {
    Complex c1(3, 4); 
    Complex c2(1, -2); 
    
    cout << "Complex number 1: ";
    c1.display();
    
    cout << "Complex number 2: ";
    c2.display();
    
    Complex sum = add(c1, c2);
    cout << "Sum: ";
    sum.display();
    
    return 0;
}