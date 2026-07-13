//easy version

#include <iostream>
using namespace std;
int main (){
    int a,b,c;
    cout << "enter three integers";
    cin >> a >> b >> c ;
    
    int max = a;//do not initialize max to zero. if a, b,c are negative max will never update
    int min = a;//do not initialize min to zero. if a, b,c are positive min will never update

    if (b > max) max = b;
    if (c > max) max = c;

    if (b < min) min = b;
    if (c < min) min = c;

    cout << "maxinmum integer" << max << endl;
    cout << "minimum integer" << min << endl;
    
    return 0;
}