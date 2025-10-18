#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << "0\n";
            continue;
        }
        auto msb = [&](long long x)
        { return 63 - __builtin_clzll(x); };
        if (msb(b) > msb(a))
        {
            cout << "-1\n";
            continue;
        }
        if ((a ^ b) <= a)
        {
            cout << "1\n"
                 << (a ^ b) << endl;
            continue;
        }
        int mask = (1 << (32 - __builtin_clz(a))) - 1;
        int toggled = a ^ mask;
        cout << "2\n";
        cout << toggled << " " << (a ^ toggled ^ b) << endl;
    }
}
