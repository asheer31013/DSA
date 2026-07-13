#include <bits/stdc++.h>
using namespace std;
int main()
{
    // given two integers: start and end, find all the armstrong numbers between start and end, including both
    int x,y;
    cout << "Enter two numbers to find armstrong numbers between them";
    cin>> x >> y;
    for (int i=x; i<=y; i++)
    {
        int length=0,num =0;
        int temp = i;
        while (temp!=0)
        {
            length++;
            temp/= 10;
        }
        temp = i;
        while (temp!=0)
        {
            num += (int)(pow(temp % 10, length)+0.5);
            temp/=10;
        }
        if (i == num)
        {
            cout << i << endl;
        }
    }
    
}