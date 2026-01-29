#include<iostream>
#include<string>
using namespace std;

class Myclass {
    public:
    int num;
    string name1;
};

int main(){
    Myclass obj1;

    obj1.num = 19;
    obj1.name1 = "sneha";

    cout<<"age is : "<<obj1.num<<endl;
    cout<<"Name is : "<<obj1.name1;
    return 0;
}