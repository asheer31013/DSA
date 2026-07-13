// Given an array of only 2s, 3s and 4s, move all the 2s before all 3s and all 3s before all 4s.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {2, 2, 4, 3, 4, 3, 3, 2};
    int n = sizeof(arr)/sizeof(arr[0]);

    int two=0, three=0, four=0;


    for (int i=0; i<n; i++)
    {
        if (arr[i]==2)
        {
            two++;
        }
        else if (arr[i]==3)
        {
            three++;
        }
        else if (arr[i]==4)
        {
            four++;
        }
    }
    for (int i=0; i<two ; i++)
    {
        arr[i]=2;
    }


    for (int i=two; i<two+three ; i++)
    {
        arr[i]=3;
    }
    for (int i=two+three; i<n ; i++)
    {
        arr[i]=4;
    }
    /*
    int k =0;
    while (two!=0)
    {
        arr[k]=2;
        k++;
        two--;
    }

    while (three!=0)
    {
        arr[k]=3;
        k++;
        three--;
    }

    while (four!=0)
    {
        arr[k]=4;
        k++;
        four--;
    }

        
        
    
    */

    for (int i=0; i<n ; i++)
    {
        cout<< arr[i] <<" ";
    }
    return 0;

}

/*
Your solution:

Takes 2 passes
Count
Rewrite

optimized code has 1-pass in-place solution

it can be further optimized.
*/