#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Student{
    static int cnt;
    public:
        int age;
        string name;

        Student(){
            cout<<"Default Constructor called"<<endl;
            cnt++; 
        }

        Student(int age){
            this->age=age;
            cout<<"Parameterized Constructor called"<<endl;
            cnt++;
        }
        
        Student(int age,string name){
            this->age=age;
            this->name=name;
            cout<<"Two Parameterized Constructor called"<<endl;
            cnt++;
        }

        Student(Student &c){
            this->name=c.name;
            this->age=c.age;
        }

        void displayCounter(){
            cout<<cnt;
        }
};

int Student::cnt = 0;

int main(){
    Student s1;
    Student s2(20);
    Student s3(20,"Age");
    Student s4(s3);
    Student s5=s3;


    
    s2.displayCounter();
    return 0;
}