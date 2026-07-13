#include <bits/stdc++.h>
using namespace std;
void reverse(int arr[],int l, int r )
{
    while (l<r)
    {
        int temp = arr[r];
        arr[r] = arr[l];
        arr[l] = temp;
        l++;
        r--;
    }
}
int main()
{
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof(arr[0]),d;
    cout<< "enter d";
    cin>> d;
    d = d%n;

    
    reverse (arr, 0 , d-1);
    reverse (arr, d , n-1);
    reverse(arr, 0, n-1);


    for (int i=0; i<n; i++)
    {
        cout<< arr[i] << " ";
    }

    return 0;
}