#include <bits/stdc++.h>
using namespace std;
bool Armstrong(int n)
{
    int length = 0, num = 0;
    int temp = n;
        while (temp!=0)
        {
            length++;
            temp/= 10;
        }
        temp = n;
        while (temp!=0)
        {
            num += (int)(pow(temp % 10, length)+0.5);
            temp/=10;
        }
        return (n == num);
}
int main()
{
    int x,y;
    cout << "Enter two numbers to find armstrong numbers between them";
    cin>> x >> y;
    for (int i=x; i<=y; i++)
    {
        if (Armstrong (i))
        {
            cout << i << endl;
        }
    }
    return 0;
}