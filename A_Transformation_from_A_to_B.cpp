#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int cnt = 0;
        vector<int> v;
        int flag = 0;
        while (b >= a)
        {
            if (b == a)
            {
                flag = 1;
            }
            if (b % 2 == 0)
            {
                v.push_back(b);

                b = b / 2;
                ++cnt;
            }
            else if (b % 10 == 1)
            {
                v.push_back(b);

                b = b / 10;
                ++cnt;
            }
            else
            {
                v.push_back(b);
                break;
            }
        }
        if (flag)
        {
            cout << "YES\n";
            cout << v.size() << endl;
            reverse(v.begin(), v.end());
            for (int i = 0; i < v.size(); ++i)
            {
                cout << v[i] << " ";
            }
            cout << endl;
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}