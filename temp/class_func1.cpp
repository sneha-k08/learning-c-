#include<iostream>
#include<string>
using namespace std;

class myclass {
    public:  
    void myfunc();
};
void myclass::myfunc(){
    cout<<"Hello from class that is defined outside the class..";
}
int main(){
    myclass obj1;
    obj1.myfunc();
    
    return 0;
}           