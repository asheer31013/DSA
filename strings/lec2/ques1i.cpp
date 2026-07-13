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

    for (int i=0; i<n1; i++)
    {
        for (int j=i+1; j<n1; j++)
        {
            if (s1[i]>s1[j])
            {
                char temp = s1[i];
                s1[i] = s1[j];
                s1[j] = temp;
            }

        }
    }
    for (int i=0; i<n2; i++)
    {
        for (int j=i+1; j<n2; j++)
        {
            if (s2[i]>s2[j])
            {
                char temp = s2[i];
                s2[i] = s2[j];
                s2[j] = temp;
            }

        }
    }

    if (s1==s2)
    {
        cout<< "anagram";

    }
    else 
    {
        cout << "not anagram";
    }
    

    return 0;
}

// tc: o(n^2) bubble sort
// o(nlogn) if general sort.