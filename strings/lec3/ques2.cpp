#include <bits/stdc++.h>
using namespace std;
/*
Split array into three equal sum segments:


Given an integer array arr[], the task is to divide the array
into three non-empty contiguous segments with equal sum. In
other words, we need to return an index pair [i, j], such that
sum(arr[0....i]) =  sum(arr[i+1....j]) =  sum(arr[j+1...n-1]).

Note: If it is impossible to divide the array into three
    non empty contiguous segments, return [-1, -1].
*/

int main()
{
    int arr[] = {1, 2, 3, 5, 1, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int total_sum = 0;

    for (int i = 0; i < n; i++)
    {
        total_sum += arr[i];
    }

    if(total_sum % 3 != 0)
    {
        cout << "[-1,-1]";
        return 0;
    }

    int target = total_sum / 3;
    
    int prefix = 0;
    int first = -1;
    int second = -1;

    for (int i = 0; i < n; i++)
    {
        prefix += arr[i];

        if (prefix == target)
        {
            first = i;
        }
        else if (first != -1 && prefix == 2 * target)
        {
            second = i;
            break;
        }
    }

    if (first != -1 && second != -1 && second != n-1)
    {
        cout << "[" << first << ", " << second << "]";
    }
    else
    {
        cout << "[-1,-1]";
        return 0;
    }

    return 0;
}