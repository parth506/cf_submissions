#include <bits/stdc++.h>
using namespace std;
int func(int n, int x, int y, int p, int q)
{
    if (x > p)
    {

        if (y > q)
        {
        }
        else if (y < q)
        {
        }
        else
        {
        }
    }
    else if (x < p)
    {
        if (y > q)
        {
        }
        else if (y < q)
        {
        }
        else
        {
        }
    }
    else
    {
        if (y > q)
        {
        }
        else if (y < q)
        {
        }
        else
        {
        }
    }
}
int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n, x_k, y_k, x_d, y_d;
        cin >> n >> x_k >> y_k >> x_d >> y_d;
        int ans = INT_MIN;
        if (x_k > x_d)
        {
            ans = max(ans, n - x_d);
        }
        else if (x_k < x_d)
        {
            ans = max(ans, x_d);
        }
        if (y_k > y_d)
        {
            ans = max(ans, n - y_d);
        }
        else if (y_k < y_d)
        {
            ans = max(ans, y_d);
        }
        cout << ans << endl;
    }
    return 0;
}