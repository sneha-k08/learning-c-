#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int n = 5;

    for(int i = 1;i <= n;i++)
    {
        int spaces = n-i;
        cout<<setw(spaces+1);

        for(int j = i;j>=1;j--)
        {
            cout<<j;
        }
        for(int j = 2;j<=i;j++)
        {
            cout<<j;
        }
        cout<<endl;

    }
    for(int i = n-1;i>=1;i--)
    {
        int spaces = n-i;
        cout<<setw(spaces+1);

        for(int j = i;j >= 1;j--)
        {
            cout<<j;
        }
        for(int j = 2;j<=i;j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}