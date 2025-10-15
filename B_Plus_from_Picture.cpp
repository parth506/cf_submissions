#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<string> b(n);
    for (int i = 0; i < n; ++i)
        cin >> b[i];
    // int cnt = 0;
    vector<vector<bool>> vis(n, vector<bool>(m, false));

    for (int i = 1; i < n - 1; ++i)
    {
        for (int j = 1; j < m - 1; ++j)
        {
            if (b[i][j] == '*' && b[i][j - 1] == '*' && b[i][j + 1] == '*' && b[i - 1][j] == '*' && b[i + 1][j] == '*')
            {
                int u = i, d = i, l = j, r = j;

                while (u >= 0 && b[u][j] == '*')
                {
                    vis[u--][j] = true;
                }
                while (d < n && b[d][j] == '*')
                {
                    vis[d++][j] = true;
                }
                while (l >= 0 && b[i][l] == '*')
                {
                    vis[i][l--] = true;
                }
                while (r < m && b[i][r] == '*')
                {
                    vis[i][r++] = true;
                }

                for (int i2 = 0; i2 < n; i2++)
                    for (int j2 = 0; j2 < m; j2++)
                    {
                        if (vis[i2][j2] != (b[i2][j2] == '*'))
                        {
                            // std::cout << "Outside found ";
                            std::cout << "NO\n";
                            return 0;
                        }
                    }
                cout << "YES\n";
                return 0;
            }
        }
    }
    std::cout << "NO\n";
    return 0;
}