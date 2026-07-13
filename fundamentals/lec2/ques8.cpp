/*
given 2 integers, swap them 
1 - with using extra variable
2- without using extra variable
*/

#include <iostream>
using namespace std;
int main(){
    int a,b,temp;
    a = 10;
    b = 20;
    cout << "original integers are: " << a << " " << b << endl;
    temp = a;
    a = b;
    b = temp;
    cout << "Swapped integers are: "  << a << " " << b << endl;

    return 0;
}