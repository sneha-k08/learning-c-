#include<iostream>
#include<string>
using namespace std;

class myclass
{ 
    public:
    string title;
    string author;
    int year; 

};
int main()
{
    myclass obj1;
                                                                    
    obj1.title ="f1";
    obj1.author = "Red";
    obj1.year = 2006;

    cout<<"title is : "<<obj1.title<<endl;
    cout<<"author is : "<<obj1.author<<endl;
    cout<<"book year is : "<<obj1.year<<endl;

    return 0;     
}                                                                                                                                                                                                                     