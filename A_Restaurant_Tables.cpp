#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, a, b;
    cin >> n >> a >> b;
    vector<int> v(n);
    int decline = 0;
    int x = 0, y = 0, z = 0;
    x = a;
    y = b;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        if (v[i] == 1 && x)
        {
            --x;
        }
        else if (v[i] == 2 && y)
        {
            --y;
        }
        else if (v[i] == 1 && y)
        {
            --y;
            z += 1;
        }
        else if (v[i] == 1 && !y && (z > 0))
        {
            z--;
        }
        else
        {
            decline += v[i];
        }
    }
    cout << decline << endl;

    return 0;
}