// max and min using prebuilt functions
#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    cout << "enter three integers: ";
    cin >> a >> b >> c;
    
    int maxi = max(a,max(b,c));
    int mini = min(a,min(b,c));
    
    return 0;


    
}