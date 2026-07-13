#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
    count

    Given a string that consists of only 0s, 1s, and 2s, count the number of substrings that have an equal number of 0s, 1s and 2s.

    Input: str = "0102010"

    op: 2
    102
    201
    */

    string s = "0102010";
    int n = s.size();
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        int count0 = 0, count1 = 0, count2 = 0;

        for (int j = i; j < n; j++)
        {

            if (s[j] == '0')
            {
                count0++;
            }
            else if (s[j] == '1')
            {
                count1++;
            }
            else
            {
                count2++;
            }
            if (count0 == count1 && count1 == count2)
            {
                cout << s.substr(i, j - i + 1) << endl;
                ans++;
            }
        }
    }
    cout << "Substrings with equal number of 0s, 1s, and 2s are " << ans;
    return 0;
}
