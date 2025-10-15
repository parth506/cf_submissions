#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<string> v(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> v[i];
        }
        for (int k = 0; k < n; k++)
            for (int i = n - 2; i >= 0; --i)
            {
                for (int j = 0; j < m; ++j)
                {
                    if (v[i + 1][j] == '.')
                    {
                        if (v[i][j] == '*')
                        {
                            v[i + 1][j] = '*';
                            v[i][j] = '.';
                        }
                    }
                }
            }
        for (int i = 0; i < n; ++i)
        {
            cout << v[i] << endl;
        }
        cout << endl;
    }
    return 0;
}