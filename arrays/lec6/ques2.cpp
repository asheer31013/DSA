#include <bits/stdc++.h>
using namespace std;
int main()
{
    /* 
    Given a sorted array arr[] of size n, the goal is to rearrange the 
    array so that all distinct elements appear at the beginning in sorted order.
    Additionally, return the length of this distinct sorted subarray.

    Note: The elements after the distinct ones can be in any order and 
    hold any value, as they don't affect result.

    Input: arr[] = { 1, 2, 2, 3, 4, 4, 4, 5, 5}
    output: {1, 2, 3, 4, 5}
    */

    int arr[] = { 1, 2, 2, 3, 4, 4, 4, 5, 5};
    int n = sizeof(arr)/ sizeof (arr[0]);
    int temp = 1;
    for (int i=1; i<n; i++)
    {
        if (arr[i]!=arr[i-1])
        {
            
            arr[temp] = arr[i];
            temp ++;
        }
    }
    cout << " lenght of sorted array is: "<< temp<< endl;
    for (int i=0; i<n; i++)
    {
        
        cout<< arr[i]<< " ";
    }

    return 0;
}