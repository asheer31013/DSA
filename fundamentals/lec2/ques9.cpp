/*
given three numbers, print the maximum and minimum among them.
*/
#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout << "enter three integers: ";
    cin >> a >> b >> c;
    cout << endl;
    if (a > b && a > c){
        cout << a << " is the largest integer";
    }
    else if (b > c){
        cout << b << " is the largest integer";
    }
    else {
        cout << c <<" is the largest integer";
    } 
    cout << endl;
    if (a < b && a < c){
        cout << a << " is the smallest integer";
    }
    else if (b < c){
        cout << b << " is the smallest integer";
    }
    else {
        cout << c <<" is the smallest integer";
    }


    return 0;
}