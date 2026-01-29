#include<iostream>
using namespace std;
int main()
{
    int balance = 500;
    cout<<"* Menu :\n 1.deposit\n 2.withdraw\n 3.check balance\n 4.exit\n";
    int choice;
    cout<<"enter your choice :";
    cin>>choice;
    switch(choice)
    {
        case 1:
            int dep;
            cout<<"enter your amount to deposite :";
            cin>>dep;
            balance=balance+dep;
            break;

        case 2:
            int withd;
            cout<<"enter your amount to withdraw :";
            cin>>withd;
            balance=balance-withd;
            break;

        case 3:

            cout<<"your current balance :"<<balance;
            break;

        case 4:
            cout<<"thank u...";
            return 0;

        default:
            cout<<"Wrong Input.. Enter valid input.";
    }
    return 0;    
}


































