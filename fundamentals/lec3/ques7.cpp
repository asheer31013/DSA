#include <bits/stdc++.h>
using namespace std;
int main(){
    // given a number n, print the multiplication table of it, till its first 10 multiples 
    int n;
    cout << "Enter a number to print it's multiplication table upto 10 multiples";
    cin >> n;
    for (int i=1; i<=10; i++){
        cout << n << " * " << i << " = "<<n*i << endl;
    }
    return 0;
}