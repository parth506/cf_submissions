#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> v(n + 1);
        for (int i = 0; i < m; ++i)
        {
            int a, b;
            cin >> a >> b;
            v[a].push_back(b);
            v[b].push_back(a);
        }
        vector<int> indeg(n + 1);
        for (int i = 1; i <= n; ++i)
        {
            for (auto it : v[i])
            {
                indeg[it]++;
            }
        }
        unordered_map<int, int> mp(n + 1);
        for (int i = 1; i <= n; ++i)
        {
            mp[indeg[i]]++;
        }
        int x, y, z;
        for (auto it : mp)
        {
            if (it.second == 1)
            {
                x = it.first;
            }
            if (it.first == 1)
            {
                z = it.second;
            }
            else
            {
                y = it.first;
            }
        }

        cout << x << " " << z / x << endl;
    }
    return 0;
}