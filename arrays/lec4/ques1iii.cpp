#include <bits/stdc++.h>
using namespace std;
int main()
{

    int arr[] = {3,4,6,2,6,3,6,8,6,9,9};
    int n = sizeof(arr)/ sizeof(arr[0]);

    int first_max = INT_MIN, sec_max = INT_MIN, first_min = INT_MAX, sec_min = INT_MAX;

    for (int i=0; i<n; i++)
    {
        if (first_max < arr[i])
        {
            sec_max=first_max;
            first_max=arr[i];
        }
        else if (sec_max<arr[i])
        {
            sec_max = arr[i];
        }



        if (first_min > arr[i])
        {
            sec_min=first_min;
            first_min=arr[i];
        }
        else if (sec_min>arr[i] )
        {
            sec_min = arr[i];
        }



        
    }
    
   

        cout << max (first_max*sec_max, first_min*sec_min);


        return 0;
}
