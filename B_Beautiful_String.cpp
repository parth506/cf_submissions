#include <bits/stdc++.h>
using namespace std;

bool pal(const string &t)
{
    int l = 0, r = (int)t.size() - 1;
    while (l < r)
        if (t[l++] != t[r--])
            return false;
    return true;
}

bool nd(const string &t)
{
    for (int i = 1; i < (int)t.size(); ++i)
        if (t[i] < t[i - 1])
            return false;
    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        int n;
        string s;
        cin >> n >> s;
        bool f = false;
        for (int m = 0; m < (1 << n); ++m)
        {
            string p = "", r = "";
            vector<int> idx;
            for (int i = 0; i < n; ++i)
            {
                if (m & (1 << i))
                {
                    p += s[i];
                    idx.push_back(i + 1);
                }
                else
                    r += s[i];
            }
            if (nd(p) && pal(r))
            {
                cout << idx.size() << "\n";
                if (!idx.empty())
                {
                    for (size_t i = 0; i < idx.size(); ++i)
                    {
                        cout << idx[i] << (i + 1 == idx.size() ? '\n' : ' ');
                    }
                }
                else
                    cout << "\n";
                f = true;
                break;
            }
        }
        if (!f)
            cout << "-1\n";
    }
    return 0;
}
