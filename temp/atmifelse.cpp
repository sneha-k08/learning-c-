#include<iostream>
using namespace std;
int main()
{
    int balance = 500;
    const int min_bal = 500;
    int choice;
    while(true)
    {
        cout<<"* Menu :\n 1.deposit\n 2.withdraw\n 3.check balance\n 4.exit\n";
        
        cout<<"enter your choice :";
        cin>>choice;
    
        switch(choice)
        {
            case 1:
                int dep;
                cout<<"enter your amount to deposite :";
                cin>>dep;
                balance=balance+dep;
                
                cout<<"your amount is credited to the account : "<<balance<<endl;
                break;

            case 2:
                int withd;
                cout<<"enter your amount to withdraw :";
                cin>>withd;
                if((balance-withd)<min_bal)
                {
                    cout<<"Minimun account balance limit reached. cant withdraw this amount."<<endl;
                }
                else
                {
                    cout<<"your amount is credited to the account : "<<balance<<endl;
                    break;
                }
            case 3:
                cout<<"your current balance :"<<balance<<endl;
                break;

            case 4:
                cout<<"thank u..."<<endl;
                return 0;

            default:
                cout<<"Wrong Input.. Enter valid input.";
        }
    }
    return 0;    
}