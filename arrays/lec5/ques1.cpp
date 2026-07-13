/*
Given an array arr[] of size n, the task is to find all the leaders in the array.
An element is a Leader if it is greater than or equal to all the elements to its right size.

Note: The rightmost element is always a leader.

a[] = {4, 10, 6, 3, 5}
leaders: 10, 6, 5.
*/


#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4, 10, 6, 3, 5, 1};
    int n = sizeof(arr)/sizeof(arr[0]);

    int leader = arr[n-1];

    for (int i=n-1; i>=0; i--)
    {
        

        if (arr[i]>=leader)
        {
            leader = arr[i];
            cout<< leader<< endl;
        }
        

    }
    return 0;
}