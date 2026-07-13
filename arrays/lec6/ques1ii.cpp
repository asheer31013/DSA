#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4, 3, 6, 2, 5, 5};
    int n = sizeof (arr)/ sizeof (arr[0]);

    int freq[n+1];
    int duplicate = 0, missing = 0;

    for (int i=0; i<=n; i++)
    {
        freq[i]=0;
    }


    for (int i=0; i<n; i++)
    {
        freq[arr[i]]++;
    }
    

    for (int i=1; i<=n; i++)
    {
        if (freq[i]==0)
        {
            missing = i;
        }
        else if(freq[i]==2)
        {
            duplicate = i;
        }
    }

    cout<< duplicate << " "<< missing;
    return 0;
}