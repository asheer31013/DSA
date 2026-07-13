// given an integer, check if it represents a valid binary representation or not.
/*
n =1001100 --- yes
n = 1000200 --- no 
*/
#include <iostream>
using namespace std;
int main(){
    int binary, digit, flag = 0;
    cout << "enter a binary number";
    cin >> binary;
    cout << endl;
    while (binary != 0){
        digit = binary%10;
        if ((digit != 0) && (digit != 1)){
            cout << "the entered number is not binary";
            flag = 1;
            break;
        }
        binary = binary/10;

        
    }
    if (flag == 0){
            cout << "The entered number is a binary";
        }
    return 0;
}