#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Mammal{
    public:
        void breathe(){
            cout<<"Mammal Breathing"<<endl;
        }    

        void demo(){
            cout<<"Demo method of mammal"<<endl;
        }
};
    
class Bird{
        public:
        void fly(){
            cout<<"Flying Bird"<<endl;
        }

        void demo(){
            cout<<"Demo method of Bird"<<endl;
        }
};

class Bat: public Mammal, public Bird{
    public:
        void echolocate(){
            cout<<"Bat echolocating"<<endl;
        }
};

int main()
{
    cout<<"Mammal object created"<<endl;
    Mammal mammal;
    mammal.breathe(); 
    
    cout<<endl<<"Bird object created"<<endl;
    Bird bird;
    bird.fly();

    cout<<endl<<"Bat object created"<<endl;
    Bat bat;
    bat.breathe();
    bat.fly();
    bat.echolocate();


    // bat.Mammal::demo();
    return 0;
}