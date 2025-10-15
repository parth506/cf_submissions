#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<int> &a, vector<int> &vis, vector<pair<int, int>> &ans)
{
    vis[node] = 1;
    for (int i = node + 1; i < a.size(); ++i)
    {
        if (!vis[i] && a[i] != a[node])
        {
            vis[i] = 1;
            ans.push_back({node + 1, i + 1});
        }
        else if (vis[i])
        {
            ans.push_back({node + 1, i + 1});
            break;
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
        }
        int idx = -1;
        vector<pair<int, int>> ans;

        for (int i = 1; i < n; ++i)
        {
            if (a[i] != a[0])
            {
                idx = i;
                ans.push_back({1, i + 1});
            }
        }
        if (idx == -1)
        {
            cout << "NO\n";
            continue;
        }
        for (int i = 1; i < n; ++i)
        {
            if (a[i] == a[0])
            {
                ans.push_back({i + 1, idx + 1});
                // break;
            }
        }
        cout << "YES\n";
        for (auto it : ans)
        {
            cout << it.first << " " << it.second << endl;
        }
        // vector<int> vis(n, 0);
        // int cnt = 0;
        // for (int i = 0; i < n; ++i)
        // {
        //     if (!vis[i])
        //     {
        //         dfs(i, a, vis, ans);
        //         ++cnt;
        //     }
        // }

        // if (cnt != n)
        // {
        //     cout << "YES\n";
        //     for (auto it : ans)
        //     {
        //         cout << it.first << " " << it.second << endl;
        //     }
        // }
        // else
        // {
        //     cout << "NO\n";
        // }
    }
    return 0;
}