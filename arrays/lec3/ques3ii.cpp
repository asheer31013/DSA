#include <bits/stdc++.h>
using namespace std;
int main()
{

    int arr[] = {2, 1, 4, 5, 3, 2, 1, 1, 6, 4, 3, 6};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int j=0;
    for (int i=0; i<n; i++)
    {
        if (arr[i] != 1)
        {
            arr[j] = arr[i];
            j++;

        }

    }
    for (int i=j; i<n; i++)
    {
        arr[i]=1;
    }
    for (int i=0; i<n; i++)
    {
        cout << arr[i]<< " ";
    }
    return 0;
}