#include <bits/stdc++.h>
using namespace std;
int main()
{
    //Given an array of integers, rotate the array by d positions on the left
    // a[] = {4,6,2,1,8} , d=3
    // op : [1,8,4,6,2]
    // can use additional array, but reduce down the complexity.
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof(arr[0]),d;
    cout<< "enter d";
    cin>> d;
    d = d%n;
    int arr1[d],arr2[n-d];

    for (int i=0; i<d; i++)
    {
        arr1[i] = arr[i];
    }
    int j=0;
    for (int i=d; i<n; i++)
    {
        
        arr2[j++] = arr[i];
    }
    for (int i=0; i<n-d; i++)
    {
        arr[i] = arr2[i];
    }
    int k=0;
    for (int i=n-d; i<n; i++)
    
    {
        arr[i] = arr1[k++];
    }


    for (int i=0; i<n; i++)
    {
        cout<< arr[i] <<" ";
    }
    return 0;
}