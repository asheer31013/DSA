#include <bits/stdc++.h>
using namespace std;
int main()
{
    /*
    Given a sentence where words are seperated by a space.
    Create another sentence where the order of the words is reverse.
    */
    string s = "the quick brown fox jumps over the lazy dog";
    int n = s.size();
    
    int end_boundary = n;
    for (int i=n-1; i>=0; i--)
    {
        if (s[i]==' ')
        {
            for (int j=i+1; j<end_boundary; j++)
            {
                cout << s[j];
                
            }
            cout << " ";
            end_boundary = i;
        }
        if (i == 0)
        {
            for (int k=0; k<end_boundary; k++)
            {
                cout <<s[k];
            }
        }
    }
    return 0;
}