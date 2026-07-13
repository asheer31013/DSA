/*
Given an array arr[] of size n, the task is to find all the leaders in the array.
An element is a Leader if it is greater than or equal to all the elements to its right size.

Note: The rightmost element is always a leader.

a[] = {4, 10, 6, 3, 5}
leaders: 10, 6, 5.
*/
//TC: o(n^2)
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4, 10, 6, 3, 5, 1};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << "The leaders are"<< endl;
    bool flag;
    for (int i=0; i<n; i++)
    {
        flag = true;
        for(int j=i+1; j<n; j++)
        {
            if (arr[i]<arr[j])
            {
                flag = false;
                break;
            }
            
        }
        if (flag)
        {
            cout << arr[i] << endl;
        }
        
    }
    

    return 0;

}