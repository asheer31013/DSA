// Right angled triangle
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of rows in inverted right angled pyramid";
    cin >> n;
    for (int i=n; i>=1; i--)
    {
        for (int j=1; j<=n-i; j++)
        {
            cout << "  ";
        }
        for (int k=1; k<=i;k++)
        {
            cout <<"* ";
        }
        cout << endl;
    }
}