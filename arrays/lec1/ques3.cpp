// given an array of integers find the minimum element in it 

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {1,2,3,4,5,6,7,8,9,10}; 

    int n = sizeof(arr)/sizeof(arr[1]);

    int mini = arr[1];

    for (int i=0; i<n; i++)
    {
        if (mini > arr[i])
        {
            mini = arr[i];
        }
    }
    cout << "The minimum element in the array is: " << mini;
    return 0;

}
