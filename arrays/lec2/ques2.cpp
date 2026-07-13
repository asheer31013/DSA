// Given an array of integers reverse it.
// part1- can create a new array to store new elements
#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int arr[] = {2,5,1,8,3,0,4};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int reverse_arr[n];
    int j=0;
    for (int i=n-1;i>=0;i--)
    {
        
        reverse_arr[j++]=arr[i];
        // reverse_arr[n-1-i]=arr[i];

    }
    for (int i=0;i<n;i++)
    {
        cout << reverse_arr[i] << " ";
    }
    return 0;
}