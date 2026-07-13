#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
    count Substrings with equal number of 0s, 1s, and 2s

    Given a string that consists of only 0s, 1s, and 2s, count the number of substrings that have an equal number of 0s, 1s and 2s.

    Input: str = "0102010"

    op: 2
    102
    201
    */

    string s = "0102010";
    int n = s.size();
    string s1 = "";

    int len;
    for (char i = 0; i < n; i++)
    {
        int count0 = 0, count1 = 0, count2 = 0;
        if (s1[i] == '0')
        {
            count0++;
        }
        else if (s1[i] == '1')
        {
            count1++;
        }
        else if (s1[i] == '2')
        {
            count2++;
        }
        if (count0 == count1 && count1 == count2)
        {
            len = count0*3;
        }
    }
    for (char i = 0; i < n - 2; i++)
    {
        string s1 = s.substr(i, len);
        int count0 = 0, count1 = 0, count2 = 0;
        for (char j = 0; j < len; j++)
        {

            if (s1[j] == '0')
            {
                count0++;
            }
            else if (s1[j] == '1')
            {
                count1++;
            }
            else if (s1[j] == '2')
            {
                count2++;
            }
        }
        if (count0 == count1 && count1 == count2)
        {
            cout << s1 << endl;
        }
    }

    return 0;
}