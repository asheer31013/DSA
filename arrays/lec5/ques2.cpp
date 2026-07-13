#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {1,3,5,2,6,8,9,4};
    int n = sizeof(arr)/ sizeof (arr[0]);

    if (n<3)
    {
        cout<< "array must contain atleast 3 elements";
        return 0;
    }

    int mx = INT_MIN;

    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {
            for (int k=j+1; k<n; k++)
            {
                mx = max(mx, arr[i]*arr[j]*arr[k]);

            }
        }
    }

    cout << mx;

    return 0;
}