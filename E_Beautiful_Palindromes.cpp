#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (int &x : a)
            cin >> x;

        int last1 = a[n - 1];
        int last2 = (n >= 2 ? a[n - 2] : -1);
        vector<int> res;

        for (int i = 1; i <= n && (int)res.size() < k; i++)
        {
            if (i != last1 && i != last2)
                res.push_back(i);
        }

        if (res.empty())
        {
            cout << -1 << '\n';
            continue;
        }

        for (int i = 0; i < k; i++)
            cout << res[i % res.size()] << (i + 1 == k ? '\n' : ' ');
    }
}
