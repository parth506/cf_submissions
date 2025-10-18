#include <bits/stdc++.h>
using namespace std;
int fun(int a, int b)
{
    for (int i = a; i >= b; --i)
    {
        if (a % i != 0 && b % i != 0)
        {
            return i;
        }
    }
}
int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> v[i];
        }
        // z<=min(x,y)
        //  x%z!=0 && y%z!=0
        int ans = 0;
        sort(v.begin(), v.end());
        for (int i = n - 1; i > 0; --i)
        {
            int a = v[i];
            int b = v[i - 1];
            int c = fun(a, b);
            ans = max(ans, c);
        }
        cout << ans << endl;
    }
    return 0;
}