/*
Rearrange Array Elements by sign.

Given an array arr[] of size n, the task is to rearrange it in alternate positive and neagative manner without changing the relative order of positive and negative numbers. In case of extra positve/negative numbers, they appear at the end of array.

Note: the rearranged array should start with a positive number and 0 should be considered as a positive number.

Input: arr[] = [1, 2, 3, -4, -1, 4]
Output: = [1, -4, 2, -1, 3, 4]
*/
// part 1: can use additional space.
#include <bits/stdc++.h>
using namespace std;
int main()
{

    int arr[] = {1, 2, 3, -4, -1, 4};
    int n = sizeof(arr)/ sizeof (arr[0]);
    int arr1[n];

    int temp = 0;
    for (int i=0; i<n; i++)
    {
        if (i%2!=0 && arr[i]>0)
        {
            arr1[i]=arr[i];
        }
        else
        {
                              
        }
    }
    
    return 0;
}