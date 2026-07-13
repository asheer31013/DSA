#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, result = 1;
    cout<<"Enter an integer to find factorial";
    cin>> n;
    if (n==0){
            result = 1;
            return 0;
        }
        if (n<0){
            cout<< "factorial not defined";
            return 0;
        }
    for (int i=1; i<=n; i++){
        result = result*i;
        cout << result<< endl;
        }


    
    cout << "The factorial of "<< n << " is: "<<result;
}

// do using recursion