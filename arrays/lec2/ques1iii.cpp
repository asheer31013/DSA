#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={11,12,93,14,55,45,87,9,8,10};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int largest=arr[0], seclargest=arr[0];// seclargest = INT_MIN.
    
    for (int i=1; i<n; i++)
    {
        largest = max(largest, arr[i]);
        
    }
    for (int i=1; i<n; i++)
    {
        if (arr[i]<largest)
        {
            seclargest = max(seclargest,arr[i]);
        }
    }
    cout <<"The second largest interger in array "<< seclargest;
    return 0;
}
// this code fails in some cases the second approach is perfect. 
// improve it by initializing the the seclargest to  INT_MIN. the minimum possible number.