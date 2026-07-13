// given a number x, determine whether hte given number is Armstrong's number or not.

#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<< "enter a positive integer to check whether it's armstrong's number or not: "; 
    cin >> n;

    // find number of digits in integer.
    int length = 0;
    int temp = n;
    if (temp == 0) length = 1;
    while (temp != 0){
        length++;
        temp = temp/10;
    } 
    cout << length << endl;
    temp=n;
    int ans = 0;
    while (temp!=0){
        ans += (int)(pow (temp%10,length)+0.5);
        temp = temp/10;
    }
    if (ans == n){
        cout <<"armstong number";

    }
    else {
        cout<< "not armstrong number";
    }
    return 0;
}