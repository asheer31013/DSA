#include <iostream>
using namespace std;
int main(){
    int a,b;
    a = 10;
    b = 20;
    cout << "original integers" << a << " " << b << endl;
    a = a ^ b;// 10^20 = 30 convert from binary(XOR: same numbers gives 0 and different numbers gives 1. eg 1,0-1;1,1-0)
    b = a ^ b;// (10^20)^20 = 10 ((a ^ b) ^ b = a)
    a = a ^ b;//(10^20)^10 = 20 (x ^ x = 0,x ^ 0 = x)
    cout << "swapped integers" << a << " " << b << endl;
    
    return 0;
    
    
}