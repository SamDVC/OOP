#include<iostream>
#include<bits/stdc++.h>
using namespace std;

struct Student{
    char c;
    int age;
    float f;
    long long l;
    string name;

    void print(){
        cout<<c<<endl;
        cout<<age<<endl;
        cout<<f<<endl;
        cout<<l<<endl;
        cout<<name<<endl;
    }
};

int main(){
    Student s;

    cout<<sizeof(s);

    s.c='A';
    s.age=20;
    s.f=2.34;
    s.l=132443987340499849;
    s.name="Sam";

    s.print();

    Student s2={'A',20,2.34,132443987340499849,"Sam"};
    s2.print();
    return 0;
}