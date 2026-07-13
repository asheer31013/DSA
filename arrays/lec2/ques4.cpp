#include <bits/stdc++.h>
using namespace std;
int main()
{
    //Given an array of integers, rotate the array by d positions on the left
    // a[] = {4,6,2,1,8} , d=3
    // op : [1,8,4,6,2]
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int d;
    cout<< "enter d: ";
    cin>> d;

    d = d%n;// for n rotation gives same array. e.g. if d=8, 5+3 final answer is same as 3 rotaions.
    
    while (d!=0)// d rotation
    {
        for (int j=0; j<n-1; j++)//one rotation 
        {
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
        d--;
    }
    for (int i=0; i<n; i++)
    {
        cout<< arr[i] <<" ";
    }
    return 0;
}