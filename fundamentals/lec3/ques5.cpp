#include <iostream>
using namespace std;
int main(){
    // given a positive number print all its divisors between 1 to 100
    // also give the number of divisiors
    int n;
    cout << "Enter a positive number";
    cin >> n;
    int last = min (n,100);
    int count = 0;
    cout << "The divisiors of "<< n << " between 1 to "<< last << " are:"<< endl;
    for (int i=1; i <=last; i++ ){
        if (n%i == 0){
            cout << i << endl;
            count++;
        }
    }
    cout << "The number of divisiors are: "<< count;
    return 0;
}