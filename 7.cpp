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
// Explain overriding of methods also

int main()
{   
    cout<<"Animal object created"<<endl;
    Animal animal;
    animal.breathe(); 
    
    cout<<endl<<"Dog object created"<<endl;
    Dog dog;
    dog.bark();
    dog.breathe();
    return 0;
}