#include<iostream>
using namespace std;

//Function Overloading

int myfunc(int a,int b){
    return a + b;
}

int myfunc(int p,int r,int s){
    return p + r + s;
}

int main()
{
    int num1,num2;
    float no1,no2,no3;

    cout<<"Enter First Number : ";
    cin>>num1;
    cout<<"Enter Second Number : ";
    cin>>num2;

    cout<<"Enter First Number : ";
    cin>>no1;
    cout<<"Enter Second Number : ";
    cin>>no2;
    cout<<"Enter third Number : ";
    cin>>no3;

    int first = myfunc(num1,num2);
    float second = myfunc(no1,no2,no3);

    cout<<"First func : "<<first<<endl;
    cout<<"Second func : "<<second;
    return 0;
}