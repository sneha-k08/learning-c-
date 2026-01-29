#include<iostream>
#include<string>
using namespace std;

class myclass
{
    public:
    string car_name;
    string car_color;
    int year;

    };
int main()
{
    myclass obj1,obj2;
                                                                    
    obj1.car_name ="f1";
    obj1.car_color = "Red";
    obj1.year = 2006;

    cout<<"car name is : "<<obj1.car_name<<endl;
    cout<<"car color is : "<<obj1.car_color<<endl;
    cout<<"car year is : "<<obj1.year<<endl;
 
    obj2.car_name ="BMW";
    obj2.car_color = "Blue"; 
    obj2.year = 2009;      

    cout<<"car name is : "<<obj2.car_name<<endl;
    cout<<"car color is : "<<obj2.car_color<<endl;
    cout<<"car year is : "<<obj2.year;

    return 0;
}                  
                                                                                                                                                                                                                                                                                                                                                                                                                                