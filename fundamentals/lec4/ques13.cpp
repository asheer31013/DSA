// display prime numbers between start to end range
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,y;
    cout << "Enter start and end of range: ";
    cin >> x >> y;
    cout << "prime numbers between " << x << " and " << y << " are:"<< endl;
    for (int i = x ; i <= y; i++)
    {
        bool isprime = true;
        for (int j=2; j*j<=i;j++)//sqrt(i) can also be used because stdc++ is imported.
        {
            if (i%j ==0)
            {
                isprime = false;
                break;
            }
        }
        if (i>1 && isprime)
        {
            cout<< i << " ";
        }
    }
    
    return 0;
}