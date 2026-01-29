#include<iostream>
using namespace std;
int volume(int s)
{
    return(s*s*s);
}
double volume(double r,int h)
{
    return(3.14*r*r*h);
}
long volume(long l,int b,int h)
{
    return(l*b*h);
}
int main(int argc, char const *argv[])
{
    cout<<volume(10)<<endl;
    cout<<volume(10)<<endl;
    cout<<volume(10)<<endl;
    
    return 0;AQASAD SWE
}
