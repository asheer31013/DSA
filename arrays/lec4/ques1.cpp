//given an array of integers, find the maximum product of the two different elements in it.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {3,4,6,2,6,3,6,8,6,9};
    int n = sizeof(arr)/ sizeof(arr[0]);

    int maxi = INT_MIN;

    for(int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {

            int temp = arr[i]*arr[j];
            maxi = max(maxi,temp);
            
        }
        
        
    }
    cout << maxi;

    return 0;


}