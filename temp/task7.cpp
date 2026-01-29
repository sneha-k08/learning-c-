#include<iostream>
using namespace std;
int main()
{
    int num = 500;
    cout<<"* Menu :\n 1.addition\n 2.substraction\n 3.multiplication\n 4.division\n";
    int choice;
    cout<<"enter your choice :";
    cin>>choice;
    switch(choice)
    {
        case 1:
            int add;
            cout<<"enter the num to addition :";
            cin>>add;
            num=num+add;
            cout<<"your amount is credited to the account : "<<num;
            break;

        case 2:
            int sub;
            cout<<"enter the num to substraction :";
            cin>>sub;
            num=num-sub;
            break;

        case 3:
            int multi;
            cout<<"enter the num to multiplication :";
            cin>>multi;
            num=num*multi;
            cout<<"your amount is credited to the account : "<<num;
            break;

        case 4:
            int div;
            cout<<"enter the num to division :";
            cin>>div;
            num=num%div;
            break;
    }
    return 0;    
}