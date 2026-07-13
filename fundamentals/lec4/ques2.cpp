// given two numbers, find therir lcm
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x,y,lcm=1 ;
    cout << "Enter two numbers to find their LCM";
    cin >> x >> y;

    for (int i=max(x,y); i<=x*y ; i++)
    {
        if (i%x==0 && i%y==0)
        {
            lcm = i;
            break;
        }
    }
    cout << "LCM is: "<< lcm;
}

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int x, y;
    
    cout << "Enter two numbers: ";
    cin >> x >> y;

    int lcm;

    for (int i = max(x, y); ; i += max(x, y))
    {
        if (i % x == 0 && i % y == 0)
        {
            lcm = i;
            break;
        }
    }

    cout << "LCM is: " << lcm;

    return 0;
}
*/