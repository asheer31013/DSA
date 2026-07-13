#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof(arr[0]),d;
    cout<< "enter d";
    cin>> d;
    d = d%n;
    for (int i=0; i<d/2; i++)//use all while loops.
    {
        int temp = arr[d-i-1];
        arr[d-i-1]= arr[i];
        arr[i] = temp;
    }
    int i=d;
    int j = n-1;
    while(i<j)
    {
        int temp = arr[j];
        arr[j] = arr[i];
        arr[i] = temp;
        j--;
        i++;

    }
    for (int i=0; i<n/2; i++)
    {
        int temp = arr[n-1-i];
        arr[n-1-i] = arr[i];
        arr[i] = temp;
    }
    for (int i=0; i<n; i++)
    {
        cout<< arr[i] << " ";
    }


    return 0;
}