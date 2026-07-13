// display prime numbers between start to end range
#include <bits/stdc++.h>
using namespace std;
bool is_prime(int i)
{
    if (i < 2)
    {
        return false;
    }
    for (int j=2; j<=sqrt(i);j++)
    {
        if (i%j ==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int x,y;
    cout << "Enter start and end of range: ";
    cin >> x >> y;
    cout << "prime numbers between " << x << " and " << y << " are:"<< endl;
    for (int i = x ; i <= y; i++)
    {
        if (is_prime(i))
        {
            cout << i << endl;
        }
    }
    
    return 0;
}