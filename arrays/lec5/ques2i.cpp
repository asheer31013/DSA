/*
Given an array of distinct integers, find the maximum possible product 
of any 3 elements in it. cannot consider the same element more than once.
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {1,3,5,2,6,-8,-9,4,10};
    int n = sizeof(arr)/ sizeof (arr[0]);

    if (n<3)
    {
        cout<< "array must contain atleast 3 elements";
        return 0;
    }

    int largest= INT_MIN, sec_largest = INT_MIN, third_largest = INT_MIN;

    int smallest = INT_MAX, sec_smallest = INT_MAX;

    for (int i=0; i<n; i++)
    {
        if (largest < arr[i])
        {
            third_largest = sec_largest;
            sec_largest = largest;
            largest = arr[i];
        }
        else if (sec_largest < arr[i])
        {
            third_largest = sec_largest;
            sec_largest = arr[i];
        }
        else if (third_largest < arr[i])
        {
            third_largest = arr[i];
        }

        if (smallest > arr[i])
        {
            sec_smallest = smallest;
            smallest = arr[i];
        }
        else if (sec_smallest > arr[i])
        {
            sec_smallest = arr[i];
        }


        

    }
    int max_product_2 = largest*smallest*sec_smallest;
    int max_product_1 = largest*sec_largest*third_largest;

    cout << " The maximum product of three different integers is: " << max(max_product_1, max_product_2);

    return 0;
}