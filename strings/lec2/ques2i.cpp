#include <bits/stdc++.h>
using namespace std;
/*
Check if the given string is pangram or not 
Given a string s, the task is to check if it is pangran or not.
A pangram is a sentence containing all lowercase letters of the English
alplabet.
*/

int main()
{

    string s = "the quick brown fox jumps over the lazy dog";
    int n = s.size();
    int freq[26] = {0};
    for (int i=0; i<n; i++)
    {
        if (s[i]>= 'a' && s[i]<='z')
        {
        freq[s[i]-'a']++;
        }
    }

    for (int i=0; i<26; i++)
    {
        if (freq[i]==0)
        {
            cout << "not pangram";
            return 0;
        }
    }
    
    cout << "pangram";
    


    return 0;
}