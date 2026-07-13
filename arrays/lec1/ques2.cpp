// given an array of integers find the average of all elements.
#include <bits/stdc++.h>
using namespace std;
int main()
{

    int arr[]={1,2,3,4,5,6,7,8,9,10};

    int n = sizeof(arr)/ sizeof(arr[0]);// number of elements = total size / size of one element
    
    float sum = 0;
    for (int i = 0 ; i < n; i++)
    {
        sum += arr[i];
    }
    cout << "The average of all elements in array is: " << sum/n;
    return 0;
}