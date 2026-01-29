#include<iostream>
using namespace std;
int main()
{
    int x=5,y=6,z=9;
    int addition,multiplication,substraction,mull;
    cout<<"First Num : "<<x<<endl;
    cout<<"Second Num : "<<y<<endl;
    cout<<"Third Num : "<<z<<endl;
    addition=x+z;
    cout<<"Addition of 1st and 3rd num : "<<addition<<endl;
    multiplication = y * z;
    cout<<"Multiplication of 2nd and 3rd num : "<<multiplication<<endl;
    substraction = x - y;
    cout<<"Substraction of 1st and 2nd num : "<<substraction<<endl;
    mull = addition + substraction;
    cout<<" multiplication of 1st and 3rd output : "<<mull<<endl;
    return 0;
}      