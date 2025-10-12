#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    vector<int> u(m);
    for (int i = 0; i < m; i++)
    {
        cin >> u[i];
        u[i]--;
    }

    vector<vector<int>> adj(n);
    for (int p : u)
    {
        adj[p].push_back(p + 1);
        adj[p + 1].push_back(p);
    }

    vector<int> vis(n, 0);

    for (int i = 0; i < n; i++)
    {
        if (!vis[i])
        {

            vector<int> idx;
            queue<int> q;
            q.push(i);
            vis[i] = 1;

            while (!q.empty())
            {
                int node = q.front();
                q.pop();
                idx.push_back(node);
                for (int nei : adj[node])
                {
                    if (!vis[nei])
                    {
                        vis[nei] = 1;
                        q.push(nei);
                    }
                }
            }

            vector<int> vals;
            for (int id : idx)
                vals.push_back(v[id]);

            sort(idx.begin(), idx.end());
            sort(vals.begin(), vals.end());

            for (int k = 0; k < (int)idx.size(); k++)
            {
                v[idx[k]] = vals[k];
            }
        }
    }

    if (is_sorted(v.begin(), v.end()))
        cout << "YES\n";
    else
        cout << "NO\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
