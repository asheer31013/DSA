// given an integer, write a code to print the sum of all the digits of that integer.
#include <iostream>
using namespace std;
int main(){
    int a,sum=0;
    cout << "enter an integer";
    cin >> a;
    while (a!=0){
        sum = sum + a%10 ;
        a = a/10;
    }
    cout << "the sum of all digits of the entered integer is: " << sum;
    return 0;

}