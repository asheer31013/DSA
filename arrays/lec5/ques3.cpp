/*
Stock Buy and Sell - Max one transaction allowed.

Given an array of prices[] of non-negative integers, representing the
prices of the stocks on different days, find the maximum profit possible
by buying and selling the stocks on different days when at most one 
transaction is allowed. Here one transaction means 1 buy + 1 sell.
If it is not possible to make a profit then return 0.

Note: stock must be brougt before being sold.

Input prices[] = {7, 10, 1, 3, 6, 9, 2}
op: 8

Input prices[] = {7, 6, 4, 3, 1}
op: 0.
*/

#include <bits/stdc++.h>
using namespace std;
int main()
{

    int prices[] = {7, 6, 4, 3, 1};
    int n = sizeof(prices)/ sizeof(prices[0]);
    int max_profit = 0;
    for (int i=0; i<n; i++)
    {
        for (int j=i+1; j<n; j++)
        {
            if (prices[i]>prices[j])
            {
            int temp = prices[j]-prices[i];
            max_profit = max(max_profit, temp);
            }
        }   
    }

    cout << max_profit;
    return 0;
}