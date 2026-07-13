#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {3,4,7,1,9};
    int n = sizeof(arr)/ sizeof(arr[0]);
    

    for (int i=n-1; i>=0; i--)
    {
        arr[i]+= 1;
        if (arr[i]<10)
        {
            break;
        }
        
        
        arr[i]=0;
            
        
    }


    for (int i=0; i<n; i++)
    {
        cout << arr[i] << " ";
    
    }
    return 0;
}