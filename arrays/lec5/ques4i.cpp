

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int prices[] =  {1, 3, 2, 4};

    int n = sizeof(prices)/ sizeof(prices[0]);

    int profit = 0, smallest = prices[0], largest = 0;

    for (int i=1; i<n; i++)
    {
        if (prices[i]>largest)
        {
            largest = prices[i];
        }
        if (prices[i]< largest)
        {
            profit += largest - smallest;
            smallest = prices[i];
            largest = 0;
        }
        
    }
    if (prices[n-1]>smallest)
    {
        profit += prices[n-1]-smallest;
    }

    cout << profit;
    return 0;
}
/*


You are trying to explicitly track:

buy point + sell point

But this problem has a much simpler hidden pattern.

*/