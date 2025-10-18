#include <bits/stdc++.h>
using namespace std;
bool fun(int a, vector<int> &v)
{
    for (int i = 0; i < v.size(); ++i)
    {
        if (v[i] == a)
        {
            return true;
        }
    }
    return false;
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
        for (int i = n - 1; i >= 0; --i)
        {
            int a = v[i];
            if (fun(a - 1, v))
            {
                continue;
            }
            else
            {
                ans = a - 1;
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}