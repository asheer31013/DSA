// Given an array of elemtents, print the minimum and maximum element in it.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int maxi = arr[0],mini = arr[0];
    for (int i=1;i<n;i++)//start checking form 1 index because we already initialized mini and maxi to 0th index element.
    {
        if (arr[i]> maxi)
        {
            maxi = arr[i];
        }
        else if (arr[i]< mini)
        {
            mini = arr[i];
        }
    }
    cout<< "The maximum element is: "<< maxi << endl;
    cout << "The minimum element is: " << mini;
    return 0;
}