
//check if the given number is palindrome or not?
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, rev = 0;
    
    cout << "enter a number to check whether it is palindrome or not";
    cin >> n;
    int original = n;
    cout<< endl;
    if (n<0){
        cout<< "The given number is not a palindrome";
        return 0;
    }
    while (n>0){
        rev = rev * 10 + n%10;
        n = n/10;

    }
    if (original == rev){
        cout << "The given number is a palindrome";
    }
    else {
        cout<< "The given number is not a palindrome";
    }
    

    return 0;
}