#include <bits/stdc++.h>
using namespace std;
int main ()
{
    /*
    given a string, print all the characters that are present at even 
    indices (starting form 0), print them in same order as they appear in
    the given string.
    */
    string s = "0123456789";
    int n = s.size();

    for (int i=0; i<n; i+=2)
    {
        cout << s[i]<< " ";// cout << if(i%2==0) cout<<s[i];
    }
    

    return 0;

}