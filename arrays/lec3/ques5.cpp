//Given an array of distinct integers, find the 3rd smallest elenent in it.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {3,5,6,0,7,2,9};
    int n = sizeof(arr)/ sizeof(arr[0]);

    if (n<3)
    {
        cout<< "Give an array with atleast 3 elements";
        return 0;
    }

    int mini = INT_MAX, sec_mini=INT_MAX, third_mini=INT_MAX;


    for (int i=0; i<n; i++)
    {
        if (arr[i]<mini)
        {
            sec_mini = mini;
            mini= arr[i];
        }
        else if(arr[i]< sec_mini)
        {
            third_mini = sec_mini;

            sec_mini = arr[i];
        }
        else if (arr[i]< third_mini)
        {
            third_mini = arr[i];
        }


    }

    cout << "The third smallest element in the array is: " << third_mini;
}