// given an array of integers, find the sum of all elements in it.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of elements in array: ";
    cin >> n;

    int arr[n];
    cout << "Enter all elements of array";
    for (int i=0; i<n ; i++)
    {
        cin >> arr[i];
    }
    int sum_of_elements = 0;
    for (int i = 0 ; i < n; i++)
    {
        sum_of_elements += arr[i];
    }
    cout << "The sum of all elements in array is" << sum_of_elements;
}