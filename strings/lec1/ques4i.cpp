#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "madam";
    int n = s.size();
    string s1 = "";
    for (int i=n-1; i>=0; i--)
    {
        s1+= s[i];
    }

    if (s==s1)
    {
        cout << "palindrome";
    }
    else 
    {
        cout << "not palindrome";
    }

    return 0;
}

/*
tc:o(n)
sc:o(n)*/