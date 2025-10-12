#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        long long ans;
        if (n == 1)
            ans = k;
        else
            ans = k + (k - 1) / (n - 1);
        cout << ans << endl;
    }
    return 0;
}