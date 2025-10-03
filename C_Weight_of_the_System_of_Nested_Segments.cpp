#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        // co,wt,ind
        vector<pair<pair<int, int>, int>> v(m);
        for (int i = 0; i < m; ++i)
        {
            cin >> v[i].first.first >> v[i].first.second;
            v[i].second = i;
        }
        sort(v.begin(), v.end(), [](const auto &a, const auto &b)
             {
            if (a.first.second != b.first.second)
                return a.first.second < b.first.second;   
            return a.first.first < b.first.first; });
        int diff = m - (2 * n);
        while (diff--)
        {
            v.pop_back();
        }
        sort(v.begin(), v.end(), [](const auto &a, const auto &b)
             { return a.first.first < b.first.first; });

        int r = v.size();
        long long sum = 0;
        for (int i = 0; i < v.size(); ++i)
        {
            sum += (long long)v[i].first.second;
        }
        cout << sum << endl;

        for (int i = 0; i < r / 2; ++i)
        {
            cout << v[i].second + 1 << " " << v[r - i - 1].second + 1 << endl;
        }
        cout << endl;
    }

    return 0;
}