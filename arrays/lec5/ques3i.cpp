#include <bits/stdc++.h>
using namespace std;
int main()
{
    int prices[] = {7, 10, 1, 3, 6, 9, 2};
    int n = sizeof(prices)/ sizeof(prices[0]);


    int profit = 0, current_profit =0;
    int mini =prices[0];

    for (int i=1; i<n; i++)
    {
        if (prices[i]> mini)
        {
            
            current_profit = prices[i]-mini;
            profit = max(profit,current_profit);
        }
        else 
        {
            mini = prices[i];
        }
        // mini = min(mini, prices[i]);
        // profit = max(profit, prices[i]-mini);
    }
   

    cout << profit;

}