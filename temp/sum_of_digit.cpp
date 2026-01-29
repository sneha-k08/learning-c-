#include <iostream>
using namespace std;

int sum_of_digit(int n){
    if (n == 0){
        return 0;
    }
    return (n % 10) + sum_of_digit(n / 10);
}


int main() {
    int num1;
    cout<<"Enter number : ";
    cin>>num1;
    cout << "sum of digits of given number is " << sum_of_digit(num1);
    return 0;
}