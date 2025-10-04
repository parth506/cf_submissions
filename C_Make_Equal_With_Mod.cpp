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
        vector<int> v(n);
        int one = 0, zero = 0;
        int any = 0;
        for (int i = 0; i < n; ++i)
        {
            cin >> v[i];
            if (v[i] == 1)
                ++one;
            else if (v[i] == 0)
                ++zero;
            else
                ++any;
        }
        if (one && zero && any)
            cout << "NO\n";
        else
            cout << "YES\n";
    }
    return 0;
}