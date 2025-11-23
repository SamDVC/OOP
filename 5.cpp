#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Parent{
    int a;
    protected:
        int b;
    public:
        int c;

        Parent(int i,int j,int k): a(i),b(j),c(k){
            cout<<"The value of a is: "<<a<<", the value of b is: "<<b<<", the value of c is: "<<c<<endl;
        }
};

int main()
{
    Parent p(2,3,4);

    
    return 0;
}