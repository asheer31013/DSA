// Given an array of integers reverse it.
// part2 - without using any other array.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {2,5,1,8,3,0,4};
    int n = sizeof(arr)/ sizeof(arr[0]);

    /*
    int l=0, r=n-1, temp;
    while (l < r)
    {
        temp = a[l];
        a[l] = a[r];
        a[r] = temp;
        l++;
        r--;
    }
    */

    for (int i=0; i<n/2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp;
    

    }
    for (int i=0;i<n;i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}