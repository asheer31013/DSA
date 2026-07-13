#include <iostream>
using namespace std;
int main(){
    int a,b;
    a = 10;
    b = 20;
    cout << "original integers" << a << " " << b << endl;
    a = a + b; // 10 + 20
    b = a - b;// 30 - 20 = 10
    a = a - b; // 30 - 10 = 20
    cout << "swapped integers" << a << " " << b << endl;
    
    return 0;
    
    
}