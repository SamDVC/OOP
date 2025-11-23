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

class GermanShepherd : public Dog{
    public:
        void breed(){
            cout<<"German Shepherd is a breed of a Dog"<<endl;
        }
};

int main()
{
    cout<<"Animal object created"<<endl;
    Animal animal;
    animal.breathe(); 
    
    cout<<endl<<"Dog object created"<<endl;
    Dog dog;
    dog.breathe();
    dog.bark();

    cout<<endl<<"German Shepherd object created"<<endl;
    GermanShepherd german_shepherd;
    german_shepherd.breathe();
    german_shepherd.bark();
    german_shepherd.breed();
    return 0;
}