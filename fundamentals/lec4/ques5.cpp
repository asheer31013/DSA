

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cout << "Enter number of rows in inverted pyramid";
    cin >> x;
    for (int i=x; i>=1;i--)
    {
        for (int j=i; j>=1;j--)
        {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
    
}