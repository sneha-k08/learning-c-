#include<iostream>
#include<string>
using namespace std;
int main()
{
    struct {
     int myNum;
     string myString;
    } myStructure1;
    myStructure1.myNum = 10;
    myStructure1.myString = "sneha";
    cout << myStructure1.myNum << "\n";
    cout << myStructure1.myString << "\n";
        struct {
        int myNum;
        string myString;
         } myStructure2;
           myStructure2.myNum = 20;
           myStructure2.myString = "khairnar";
           cout << myStructure2.myNum << "\n";
           cout << myStructure2.myString << "\n";

return 0;
}