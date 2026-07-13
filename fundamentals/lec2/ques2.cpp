//ques 2: print all the even numbers between 1 to 10, each seperated by a space


#include <iostream>
using namespace std;
int main(){
    cout << 2 << " ";
    cout << 4 << " ";
    cout << 6 << " ";
    cout << 8 << " ";
    cout << 10 << endl;

    for (int i = 1; i<= 10; i++){

        if (i%2 == 0 && i != 10){
            cout << i << " ";
        }
        else if(i == 10){
            cout << i;
        }
    }

    cout << endl;
    for (int i = 2; i <= 10; i += 2){
        cout << i << " ";
    }
    return 0;
}