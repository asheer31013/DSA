#include <bits/stdc++.h>
using namespace std;
int main(){
    // write code to find HCF of given two numbers
    int a,b,hcf=1;
    cout << "enter two numbers to find their HCF";
    cin >> a >> b;

    // top to bottom approach:
    for (int i=min(a,b); i>=2   ; i--){
        if (a%i==0 && b%i==0){
            hcf = i;
            break;
        }
    }

cout << "the HCF is: "<< hcf;

}


/*
bottom to top approach
for (int i=1; i<=min(a,b) ; i++){
        if (a%i==0 && b%i==0){
            hcf = i;
        }
    }
        
    */
