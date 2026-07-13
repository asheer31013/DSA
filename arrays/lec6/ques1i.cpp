// cyclic sort

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4, 3, 6, 2, 5, 1};
    int n = sizeof (arr)/ sizeof (arr[0]);
    int i=0;
    while (i<n)
    {
        if (arr[i]!=i+1 )
        {
            swap(arr[i],arr[arr[i]-1]);
        }
        if (arr[i] == i+1)
        {
            i++;
        }
    }

    for (int i=0; i<n; i++)
    {
        cout << arr[i]<< " ";
    }

    return 0;
} 