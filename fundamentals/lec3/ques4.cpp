#include <bits/stdc++.h>
using namespace std;
int main(){
    // given a positive integer check whether its prime or not
    int n;
    cout << "enter a positive number: ";
    cin >> n;

    for (int i=2; i<n; i++){
        if (n%i==0) {
            cout << "not a prime";
            return 0;
        }
    }
    cout << "prime number" ;   
        
    return 0;
}