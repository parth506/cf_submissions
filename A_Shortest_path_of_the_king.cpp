#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s, t;
    cin >> s >> t;

    int x1 = s[0] - 'a' + 1;
    int y1 = s[1] - '0';
    int x2 = t[0] - 'a' + 1;
    int y2 = t[1] - '0';

    int dx = x2 - x1;
    int dy = y2 - y1;
    int dist = max(abs(x1 - x2), abs(y1 - y2));

    cout << dist << endl;

    while (dx != 0 || dy != 0)
    {
        string mv = "";
        if (dx > 0)
        {
            mv += 'R';
            --dx;
        }
        else if (dx < 0)
        {
            mv += 'L';
            ++dx;
        }

        if (dy > 0)
        {
            mv += 'U';
            --dy;
        }
        else if (dy < 0)
        {
            mv += 'D';
            ++dy;
        }

        cout << mv << '\n';
    }
    return 0;
}