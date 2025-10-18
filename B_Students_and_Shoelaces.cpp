#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> v(n + 1);
    vector<int> indeg(n + 1);
    for (int i = 0; i < m; ++i)
    {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
        indeg[a]++;
        indeg[b]++;
    }
    int cnt = 0;
    while (1)
    {
        vector<int> res;
        for (int i = 1; i <= n; ++i)
        {
            if (indeg[i] == 1)
            {
                res.push_back(i);
            }
        }
        if (res.empty())
            break;
        for (auto it : res)
        {
            indeg[it] = 0;
            for (auto i : v[it])
            {
                if (indeg[i] > 0)
                    indeg[i]--;
            }
        }
        ++cnt;
    }
    cout << cnt << endl;

    return 0;
}