#include <bits/stdc++.h>
using namespace std;
int main (){
    int n ,temp, sum = 0;
    cout << "Enter an 3 digit integer to check whether armstrong or not";
    cin >> n;
    cout << endl;
    temp = n;
    while (n!=0){
        sum += (int)(pow(n % 10, 3) + 0.5);
        n = n/10;
    }
    if (temp == sum){
        cout << "the given integer is armstrong" << endl;

    }
    else {
        cout << "the given integer is not armstrong";
    }
   return 0;
}