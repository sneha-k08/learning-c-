#include<iostream>
#include<string>
using namespace std;
int main()
{
    struct{
        string student_name;
        string sub_name;
        float persentage;
    }myCar1,myCar2;
    myCar1.student_name="s";
    myCar1.sub_name="c";
    myCar1.persentage=99.99;

    myCar2.student_name="j";
    myCar2.sub_name="python";
    myCar2.persentage=90;

    cout<<myCar1.student_name<<" "<<myCar1.sub_name<<" "<<myCar1.persentage<<"\n";
    cout<<myCar2.student_name<<" "<<myCar2.sub_name<<" "<<myCar2.persentage<<"\n";

    return 0;
}