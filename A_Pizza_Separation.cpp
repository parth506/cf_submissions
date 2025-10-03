#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
        cin >> v[i];

    int sum = 0;
    int r = 0, l = 0;
    int mindiff = INT_MAX;
    while (r < n)
    {
        sum += v[r];

        while (sum > 180)
        {
            mindiff = min(mindiff, abs((2 * sum) - 360));
            sum -= v[l];
            ++l;
        }
        if (sum <= 180)
        {
            mindiff = min(mindiff, abs((2 * sum) - 360));
        }
        ++r;
    }
    cout << mindiff;
    return 0;
}