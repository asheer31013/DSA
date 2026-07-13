// given an array of distinct integers, find the second largest element in an array.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={11,12,93,14,55,45,87,9,8,10};
    int n = sizeof(arr)/ sizeof(arr[0]);
    
    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {
            if (arr[i]>arr[j])
            {
                swap (arr[i],arr[j]);
            }

        }
       



    }
    for (int i=0; i<n; i++)
    {
        cout<< arr[i] << " ";
    }
    cout << endl;
    cout << "The second largest integer in array is: "<< arr[n-2];
    return 0;

}