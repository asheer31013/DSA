#include <bits/stdc++.h>
using namespace std;
/*
Product of Array except self.

Given an array arr[] of n integers, construct a product array res[] (of the 
same size) such that res[i] is equal to the product of all the elements of 
arr[] except arr[i].
*/
int main()
{
    int arr[] = {2, 4, 6, 2, 6, 9};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int res[n];
    for (int i=0; i<n; i++)
    {
        res[i]=1;
    }
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            if (i!=j)
            {
                res[i] *= arr[j];
            }
        }

    }
    for (int i=0; i<n; i++)
    {
        cout << res[i]<< " ";
    }

    return 0;
}