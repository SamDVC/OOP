#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Animal{
    public:
        void breathe(){
            cout<<"Animal Breathing"<<endl;
        }    
};

class Dog: public Animal{
    public:
        void bark(){
            cout<<"Dog Barking"<<endl;
        }
};

class Lion: public Animal{
    public:
        void roar(){
            cout<<"Lion Roaring"<<endl;
        }
};

int main()
{   
    cout<<"Animal object created"<<endl;
    Animal animal;
    animal.breathe(); 
    
    cout<<endl<<"Dog object created"<<endl;
    Dog dog;
    dog.bark();
    dog.breathe();
    
    cout<<endl<<"Lion object created"<<endl;
    Lion lion;
    // lion.bark();
    lion.breathe();
    lion.roar();
    return 0;
}