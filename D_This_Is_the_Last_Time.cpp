#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<pair<pair<int, int>, int>> v;
        for (int i = 0; i < n; ++i)
        {
            int a, b, c;
            cin >> a >> b >> c;
            v.push_back({{a, b}, c});
        }

        // code here
        int ans = k;
        sort(v.begin(), v.end(), [](const auto &a, const auto &b)
             { return a.second < b.second; });

        set<int> s;
        s.insert(k);

        for (int i = 0; i < n; i++)
        {
            int l = v[i].first.first;
            int r = v[i].first.second;
            auto lb = s.lower_bound(l);
            if (lb != s.end())
            {
                if (*lb <= r)
                {
                    s.insert(v[i].second);
                }
            }
        }

        cout << *(--s.end()) << endl;
    }
    return 0;
}