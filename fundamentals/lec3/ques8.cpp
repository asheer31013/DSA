// write a code to find the power of a given number.
// a,b-->a^b-->without using pow().
#include <bits/stdc++.h>
using namespace std;
int power(int a, int b){
    long long result = 1;
    for (int i=1; i<=b; i++){
        result = result*a;
    }
    return result;
}
int main(){
    int x,y;
    cout << "Enter two a and b to find a^b ";
    cin >> x;
    cin >> y;
    cout << x << "^" << y << " is: "<< power(x,y);
    return 0;

}


// check base cases and and optimization