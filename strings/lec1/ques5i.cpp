/*
Given a string s, the task is to reverse teh string. Reversing a string
means rearranging the chareacters such that the first character becomes the
last, the second character becomes second last and so on.

part1- reverse the same string without using extra space.
*/

#include <bits/stdc++.h>
using namespace std;


int main ()
{
    string s = "12345";



    

    int i=0;
    int j=s.size()-1;
    
    while (i<j)
    {
        char s1 = s[i];
        s[i]= s[j];
        s[j] = s1;
        i++;
        j--;
    }

    cout << s;



    return 0;
}


// tc: o(n)
// sc: o(n)