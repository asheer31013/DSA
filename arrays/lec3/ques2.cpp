#include <bits/stdc++.h>
using namespace std;


int main ()
{


    //given an array of 0s and 1s, find the longest consecutive sequence of all 1s or 0s.
    int arr[] = {1,1,1,1,0,0,0,1,0,1,0,1,1,0};
    int n = sizeof(arr)/sizeof (arr[0]);
    int count =1, max_count = 1;
    for (int i=0; i<n-1; i++)
    {
        if (arr[i]==arr[i+1]) 
        {
            count++;
            
        }
        else 
        {
            count = 1;
        }
        max_count = max(max_count, count);

    }

    cout << max_count;
    
    
    return 0;
}