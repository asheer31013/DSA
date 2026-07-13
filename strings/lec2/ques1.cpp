/*
check if the given two strings are Anagrams of each other.

Given two non-empty strings s1 and s2 of lowercase letters, determine if 
they are anagrams - i.e., if they contain the same characters with the same 
frequencies.
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1 = "car",  s2 = "arc" ;
    int n1 = s1.size(), n2 = s2.size();
    if (n1!=n2)
    {
        cout << "not anagram";
        return 0;
    }

    int freq[26] = {0};
    
    for (int i=0; i<n1; i++)
    {
        
        freq[s1[i]-'a']++;
        
    }
    for (int j=0; j<n2; j++)
    {
        freq[s2[j]-'a']--;
    }

    for (int i=0; i<26; i++)
    {
        if(freq[i] != 0)
        {
            cout << "not anagram";
            return 0;
        }

    }

    cout << "anagram";
    
    

    return 0;
}