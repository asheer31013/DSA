#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Given an array of integers, reverse the array in groups of k.
    // a = {3, 5, 1, 4, 7, 8, 5, 8}, k = 3
    int arr[] = {3, 5, 1, 4, 7, 8, 5, 8};
    int k = 3;
    int n = sizeof(arr)/ sizeof(arr[0]);

    for (int i=0; i<n ; i=i+k)
    {
        int  l = i, r=min(i+k-1, n-1);
        while(l<r)
        {
            int temp = arr[r];
            arr[r] = arr[l];
            arr[l] =  temp;
            l++;
            r--;
        }
    }
    for (int i=0; i<n; i++)
    {
        cout << arr[i]<< " ";
    }
    return 0;
}