/*
Stock Buy and Sell - Multiple transactions allowed.

Given an array prices[] representing sotck prices, 
find the maximum total profit that can be earned by buying 
and selling the stock any number of times.

Note: we can only sell a stock which we have earlier and 
we cannot hold multiple stocks on any day.

Input: prices[] = {100, 180, 260, 310, 40, 535, 695}
profit= 
(310-100=210)
(695-40=655)
total profit = 655+ 210 = 865
*/




#include <bits/stdc++.h>
using namespace std;
int main()
{
    int prices[] =  {100, 180, 260, 310, 40, 535, 695};

    int n = sizeof(prices)/ sizeof(prices[0]);
    int profit = 0;

    for (int i=1; i<n; i++)
    {
        if (prices[i]>prices[i-1])
        {
            profit += prices[i]-prices[i-1]; 
        }

    }

    cout << profit;

    return 0;
}

/*
108-100
+260-180
+310-260
+535-40
+695-535


=

(310-100=210)
(695-40=655)
*/