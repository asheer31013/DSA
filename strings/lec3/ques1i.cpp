#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[] = {2, 4, 1, 2, 6};
    int n = sizeof(arr)/ sizeof(arr[0]);
    

    int res[n] = {0};

    
    
    int product = 1;
    int countZero = 0;
    for (int i=0; i<n; i++)
    {
        
        if (arr[i]==0)
        {
            countZero++;
        }
        else 
        {
            product*= arr[i];
        }
        
    }
    
    
    if(countZero == 1)
    {
        for (int i=0; i<n; i++)
        {
            if (arr[i]==0)
            {
                res[i] = product;
            }

        }
    }
    else if (countZero == 0)
    {
        for(int i=0; i<n; i++)
        {
            res[i] = product/arr[i];
        }
    }
    
    for (int i=0; i<n; i++)
    {
        cout << res[i] << " ";
    }
    return 0;
}