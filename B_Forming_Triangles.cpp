#include <bits/stdc++.h>

using namespace std;

int t;

int main()
{
    cin >> t;
    for (int tc = 0; tc < t; ++tc)
    {
        int n;
        cin >> n;
        map<int, int> num;
        for (int i = 0; i < n; ++i)
        {
            int x;
            cin >> x;
            num[x]++;
        }
        int sum = 0;
        long long res = 0;
        for (auto p : num)
        {
            long long i = p.second;
            if (i >= 3)
            {
                res += (i * (i - 1) * (i - 2)) / 6;
            }
            if (i >= 2)
            {
                res += (((i) * (i - 1)) / 2) * sum;
            }
            sum += i;
        }
        cout << res << endl;
    }
    return 0;
}