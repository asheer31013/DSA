/*
Check if the given string is pangram or not 
Given a string s, the task is to check if it is pangran or not.
A pangram is a sentence containing all lowercase letters of the English
alplabet.
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "the quick brown fox jumps over the lazy dog";
    int n = s.size();

    for(char i='a'; i<='z'; i++)
    {
        bool flag = false;
        for (int j=0; j<n; j++)
        {
            if (i==s[j])
            {
                flag = true; 
                break;
            }
        }
        if (!flag)
        {
            cout<< "not pangram";
            return 0;
        }
    }

    cout << "pangram";


    return 0;
}