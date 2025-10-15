#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<string> b(n);
    for (int i = 0; i < n; ++i)
        cin >> b[i];

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            if (b[i][j] == '.')
            {
                cout << (((i + j) % 2 == 0) ? 'B' : 'W');
            }
            else
            {
                cout << '-';
            }
        }
        cout << '\n';
    }
    return 0;
}