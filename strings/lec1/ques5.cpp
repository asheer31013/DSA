/*
Given a string s, the task is to reverse teh string. Reversing a string
means rearranging the chareacters such that the first character becomes the
last, the second character becomes second last and so on.

part1- you can use extra space
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "012345";
    int n = s.size();
    string s1 = "";

    for (int i=n-1; i>=0; i--)
    {
        s1+= s[i];
    }
    cout << s1;


    return 0;
}

// tc: o(n)
// sc: o(n)