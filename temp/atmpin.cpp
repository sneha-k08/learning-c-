#include<iostream>
using namespace std;
int main()
{
    int atmpin=4565;
    int code;
    cout<<"enter your pin : ";
    cin>>code;
    if(code==atmpin)
    {
        cout<<"correct code.\nGood morning.\n";
    }
    else
    {
        cout<<"wrong code.\ngood afternoon.\n";
    }

    return 0;
}