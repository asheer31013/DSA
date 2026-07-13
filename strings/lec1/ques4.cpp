#include <bits/stdc++.h>
using namespace std;
int main()
{
    /*
    Given a string s, check if it is a palindrome or not.
    */
    string s = "madam";
    int n = s.size();
    int i=0;
    int j = n-1;
    bool flag = true;
    while (i<j)
    {
        
        if (s[i]!=s[j])
        {
            flag = false;
            break;
        }
        i++;
        j--;
    }
    if (flag)
    {
        cout << "Yes, the given string is palindrome";

    }
    else
    {
        cout<< " No, the given string is not a palindrome";
    }

    return 0;
    }
    /*
tc:o(n)
sc:o(1)*/