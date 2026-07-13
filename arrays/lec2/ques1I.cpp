#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={11,12,93,14,55,45,87,9,8,10};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int largest, seclargest;
    if (arr[0]>arr[1])
    {
        largest = arr[0], seclargest = arr[1];

    }
    else
    {
        largest = arr[1], seclargest = arr[0];
    }
    for (int i=2; i<n; i++)
    {
        if(arr[i]>largest)
        {
            seclargest = largest;
            largest = arr[i];
            
        }
        else if (arr[i]>seclargest && arr[i]<largest)
        {
            seclargest = arr[i];
        }
        
    }
    cout <<"The second largest interger in array "<< seclargest;
    return 0;
}