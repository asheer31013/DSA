#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr)/ sizeof(arr[0]),d;
    cout<< "enter d";
    cin>> d;
    d = d%n;    
    int a[n];
    for (int i=0; i<d; i++)
    {
        a[n-d+i]= arr[i];
    }
    for (int i=d; i<n; i++)
    {
        a[i-d]= arr[i];
    }
    for (int i=0; i<n; i++)
    {
        cout<< a[i] <<" ";
    }

}
/*
#include <bits/stdc++.h>
using namespace std;

void reverseArr(int arr[], int start, int end)
{
    while (start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main()
{
    int arr[] = {4,6,2,1,8};
    int n = sizeof(arr) / sizeof(arr[0]);

    int d;
    cout << "Enter d: ";
    cin >> d;

    d = d % n;  // handle large d

    // Step 1: reverse first d elements
    reverseArr(arr, 0, d-1);

    // Step 2: reverse remaining elements
    reverseArr(arr, d, n-1);

    // Step 3: reverse whole array
    reverseArr(arr, 0, n-1);

    // print result
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
*/