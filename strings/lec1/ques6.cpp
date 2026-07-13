#include <bits/stdc++.h>
using namespace std;

/*
Find the first non-repeating character in the given string.

you are given a string of lowercase characters, you need to find the first
non-repeating character. If all the characters are repeating, then print 
"Invalid" on to the screen

input: "racecars"
output: "e"
*/
int main()
{

    string s = "aabbcc";
    int n = s.size();   

    for (int i=0; i<n; i++)
    {
        
        bool repeating = false;
        for (int j=0; j<n; j++)
        {
            if ((s[i]==s[j]) && (i!=j))
            {
                repeating = true;
                break;
                
            }
        }
        if (repeating==false)
        {
            
            cout<< s[i];
            return 0;
        }
    }

    
    cout << "Invalid";
    return 0;
}

// tc: o(n^2)
// sc: o(1)