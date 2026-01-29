#include <iostream>
using namespace std;

void myFunction() {
	int a = 10;
    int b = 20;
    int c = a+b;
  cout << "I just got executed!"<<endl;
	cout<<"Addition is : "<<c;
}

int main() {
  myFunction();
  return 0;
}
