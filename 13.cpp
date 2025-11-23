#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Parent{
    public:
        int a;
        int b;
        int c;

        void set(int i){
            a=i;
            cout<<"1 paramater"<<endl;
        }

        void set(int i,int j){
            a=i;
            b=j;
            cout<<"2 paramater"<<endl;
        }
        void set(int i,int j,int k){
            a=i;
            b=j;
            c=k;
            cout<<"3 paramater"<<endl;
        }
};

int main()
{
    Parent p;

    p.set(9);
    
    return 0;
}