#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        int n, t;
        cin >> n >> t;
        vector<int> v(n);
        for (int i = 1; i < n; ++i)
        {
            cin >> v[i];
        }
        // code here
        int s = 1;
        int flag = 0;
        while (s <= t)
        {
            if (s == t)
            {
                cout << "YES\n";
                flag = 1;
                break;
            }
            s = s + v[s];
        }
        if (!flag)
            cout << "NO\n";
    }
    return 0;
}