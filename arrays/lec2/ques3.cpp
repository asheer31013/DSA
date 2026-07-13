#include <bits/stdc++.h>
using namespace std;
int main()
{
    // Given an array of integers, left rotate the array by 1 position.
    // a = [4,6,2,1,8] ------ op: [6,2,1,8,4]
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof (arr[0]);
    int temp = arr[0];
    
    for (int i=0; i<n-1; i++)
    {
        
        arr[i]=arr[i+1];

    }
    arr[n-1] = temp;
    for (int i=0;i<n;i++)
    {
        cout << arr[i] << " ";
    }
    return 0;

}