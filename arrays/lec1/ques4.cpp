// given an array of elements find the maximum element in it.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int maxi = arr[0];
    for (int i=0; i<n; i++)
    {
        if (arr[i]> maxi)
        {
            maxi = arr[i];

        }
    }
    cout << "The maximum element in the array is: "<< maxi;
    return 0;
}