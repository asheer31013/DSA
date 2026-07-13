#include <bits/stdc++.h>
using namespace std;

/*
Fizz Buzz
Given an interger n, for every positive integer i <= n, the task is to print

"FizzBuzz" if i is divisible by 3 and 5,
"Fizz" if i is divisible by 3,
"Buzz" if i is divisible by 5,
i as a string, if none of the conditions are true.
*/
int main()
{
    int n = 15;
    for (int i=1; i<=n; i++)
    {
        if ((i%3 == 0) && (i%5 ==0))
        {
            cout << "FizzBuzz"<< endl;
        }
        else if (i%3 == 0)
        {
            cout << "Fizz"<< endl;
        }
        else if (i%5 == 0)
        {
            cout << "Buzz"<< endl;
        }
        else 
        {
            cout << to_string(i) << endl;
        }
    }
    return 0;
}