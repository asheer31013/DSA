#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "Asheer Ahamed";
    cout << s << endl;

    int n = s.size();
    cout << n << endl;

    for (int i=0; i<n; i++)
    {
        cout<< s[i]<< " ";
    }
    cout << endl;
    for (char ch: s)
    {
        cout<< ch << " ";
    }



    return 0;
}