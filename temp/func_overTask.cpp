#include<iostream>
using namespace std;

//Function Overloading

int myfunc(int a,int b){
    return a + b;
}

float myfunc(float p,float r){
    return p - r;
}

double myfunc(double x,double y){
    return x * y;
}

int myfunc(float m,float n,float o){
    return m + n + o;
} 

int main()
{
    int num1,num2;
    float n1,n2;
    double no1,no2;
    float o1,o2,o3;

    cout<<"Enter First Number : ";
    cin>>num1;
    cout<<"Enter Second Number : ";
    cin>>num2;

    cout<<"Enter First Number : ";
    cin>>n1;
    cout<<"Enter Second Number : ";
    cin>>n2;

    
    cout<<"Enter First Number : ";
    cin>>no1;
    cout<<"Enter Second Number : ";
    cin>>no2;

    
    cout<<"Enter First Number : ";
    cin>>o1;
    cout<<"Enter Second Number : ";
    cin>>o2;
    cout<<"Enter third Number : ";
    cin>>o3;
    
    
    
    
    

    int first = myfunc(num1,num2);
    float second = myfunc(n1,n2);
    double third = myfunc(no1,no2);
    float fourth= myfunc(o1,o2,o3);

    cout<<"First func : "<<first<<endl;
    cout<<"Second func : "<<second<<endl;
    cout<<"third func : "<<third<<endl;
    cout<<"fourth func : "<<fourth;
    return 0;
}