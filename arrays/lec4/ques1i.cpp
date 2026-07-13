#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {3,4,6,2,6,3,6,8,6,9};
    int n = sizeof(arr)/ sizeof(arr[0]);

    sort (arr, arr+n);
    
   

    cout << max(arr[0]*arr[1], arr[n-2]*arr[n-1]);
    return 0;
}

//TC: O(nlogn)