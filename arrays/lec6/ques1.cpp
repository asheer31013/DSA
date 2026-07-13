/*
Missing and Repeating in an Array

Given an unsorted array arr[] of size n, containing elements from the 
range 1 to n, it is known that one number in this range is missing, and 
another number occurs twice in the array, find the duplicate number and 
the missing number

Input: arr[] = {4, 3, 6, 2, 1, 1}

output: duplicate: 1, missing: 5.
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4, 3, 6, 2, 5, 5};
    int n = sizeof (arr)/ sizeof (arr[0]);
    int missing, duplicate;

    sort(arr, arr+n);

    for (int i=1; i<n; i++)
    {
        if (arr[i]==arr[i-1])
        {
            duplicate = arr[i];
        }

    }
    for (int i=1; i<n; i++) 
    {
        if (arr[0]!=1) 
        {
            missing=1; break; 
        } 
        else if (arr[n-1]!=n) 
        {
            missing=n; break; 
        } 
        else if (arr[i]-arr[i-1]>1) 
        { 
            missing = arr[i]-1; 
        } 
    } 

    cout << duplicate << ", "<< missing;

    return 0;
}
/*
code for missing element

    int sum = 0; 

    for (int i=0; i<n; i++)
    {
        sum+= arr[i];
    }
    missing = (n*(n+1))/2 - (sum - duplicate); 
*/