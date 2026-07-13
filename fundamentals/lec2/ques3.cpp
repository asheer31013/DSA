#include <iostream>
using namespace std;
int main(){

    // print all the odd numbers form 2 to 20, each seperated by @addtogroup
    
    for (int i=3; i<=20; i+=2){
        cout << i << "@";
    }
    cout << endl;
    for (int i=2; i<=20; i++){
        if(i%2 !=0 && i!=19){
            cout << i << "@";
        }
        else if(i==19){
            cout << i;
        }
    }
    return 0;
}