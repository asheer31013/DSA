#include <bits/stdc++.h>
using namespace std;
int fact(int n){
    if (n==0){
        return 1;
    }
    return n*fact(n-1);
}
int main(){
    int num;
    cout << "Enter a number to find it's factorial: ";
    cin>> num;
    
    cout<< "The factorial of "<< num << " is: "<< fact(num);
    return 0;
}