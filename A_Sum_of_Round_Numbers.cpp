#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        // vector<int> v(n);
        // for (int i = 0; i < n; ++i)
        // {
        //     cin >> v[i];
        // }
        // code here
        int g = log2(n) + 1;
        vector<int> v;
        int i = 0;
        int p = 1;
        int s = 1;
        while (n != 0)
        {
            int d = n % 10;
            s = d;

            s = d * p;
            if (s != 0)
                v.push_back(s);
            n = n / 10;
            p = p * 10;

            // cout << n << " ";
        }
        reverse(v.begin(), v.end());
        cout << v.size() << endl;
        for (auto it : v)
        {
            cout << it << " ";
        }
        cout << endl;
    }
    return 0;
}