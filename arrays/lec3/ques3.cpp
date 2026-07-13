#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Given an array of integers, put all the 1s to the end of the array, while maintaining the relative position of other elements.
    // a[] = {2, 1, 4, 5, 3, 2, 1, 1, 6, 4, 3, 6}
    // op:   {2, 4, 5, 3, 2, 6, 4, 3, 6, 1, 1, 1}
    int arr[] = {2, 1, 4, 5, 3, 2, 1, 1, 6, 4, 3, 6};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int a[n],j=0,k=n-1;
    for (int i=0; i<n; i++)
    {
        if (arr[i] != 1)
        {
            a[j] = arr[i];
            j++;

        }

    }
    for (int i=j; i<n; i++)
    {
        a[i]=1;
    }
    for (int i=0; i<n; i++)
    {
        cout << a[i]<< " ";
    }
    return 0;
}