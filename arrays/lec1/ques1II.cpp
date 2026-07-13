// given an array of integers, find the sum of all elements in it.
#include <bits/stdc++.h>
using namespace std;
int main()
{

    int arr[]={1,2,3,4,5,6,7,8,9,10};

    int n = sizeof(arr)/ sizeof(arr[0]);// number of elements = total size / size of one element
    
    int sum = 0;
    for (int i = 0 ; i < n; i++)
    {
        sum += arr[i];
    }
    cout << "The sum of all elements in array is: " << sum;
}