#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// explain all combination

class Parent{
    public:
        int a;
        int b;
        int c;

        void set_a(int a){
            this->a=a;
        }

        void set_b(int b){
            this->b=b;
        }

        void set_c(int c){
            this->c=c;
        }
        
};

class Child : public Parent{
    public:
        void print(){
            cout<<"The values are (" << a << "," << b << "," << c << ")"<<endl;
        }
};

int main()
{
    Parent p;
    Child ch;

    ch.a=2;
    ch.b=3;
    ch.c=4;
    // ch.set_a(2);
    // ch.set_b(3);
    // ch.set_c(4);

    ch.print();
    
    return 0;
}