#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> v(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> v[i];
        }
        // brute
        long long c = 0;
        // for (int i = 0; i < n; ++i)
        // {
        //     for (int j = i + 1; j < n; ++j)
        //     {
        //         if (j - i == v[j] - v[i])
        //             ++c;
        //     }
        // }
        // cout << c << endl;

        // sol
        unordered_map<long long, long long> mpp;
        for (int i = 0; i < n; ++i)
        {
            v[i] = v[i] - i;
            mpp[v[i]]++;
        }
        for (auto it : mpp)
        {
            c = c + (it.second * (it.second - 1)) / 2;
        }
        cout << c << endl;
    }
    return 0;
}