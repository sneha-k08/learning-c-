#include <iostream>
using namespace std;
int main() 
{
    int num;
    cout<<"Enter a num:";
    cin>>num;
    if(num>0)
    {
        cout<<"num is positive:"<<num<<endl;
    }
    else if(num<0)
    {
        cout<<"num is negative:"<<num<<endl;
    }
    else
    {
        cout<<"num is zero:"<<endl;
    }
    return 0;
}
    
