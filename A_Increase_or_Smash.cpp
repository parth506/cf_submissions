#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; ++i)
        {
            cin >> v[i];
            mpp[v[i]]++;
        }
        cout << 2 * mpp.size() - 1 << endl;
        // code here
    }
    return 0;
}