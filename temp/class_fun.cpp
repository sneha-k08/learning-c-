#include<iostream>
#include<string>
using namespace std;

class myclass {
    public:
    void myfunc(){
        cout<<"Hello from class..";
    }
};
int main(){
    myclass obj1;
    obj1.myfunc();
    
    return 0;
}