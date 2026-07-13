/*
Given an array of non negative integers, teh array represents a number.
You have to add +1 to the number and print the new array.
Note:  the input is given in such a manner that the size of array will not change.

a[] = {2,3,6} --> 236
236+1 --> 237
a[] {2,3,7}
*/



// This version of code is not acceptable in interviews. int can't store large array values. eg if array is {9,9,9,9,9,9,9,9,9,9,9,9,9} int cant store it.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {2,3,6};
    int n = sizeof(arr)/ sizeof(arr[0]);
    int temp =0;
    int j =n-1;
    for(int i=0; i<n ; i++)
    {
        
        temp += arr[i]*(int)(pow(10,j--)+0.5);

        cout << temp << endl;

    }

    temp += 1;

    for (int i=n-1; i>=0; i--)
    {
        arr[i]= temp%10;

        temp /= 10;
    }

    for (int i=0; i<n; i++)
    {
        cout << arr[i] <<" ";
    }
    

    

    return 0;

}