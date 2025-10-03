#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        unordered_map<string, int> mpp;
        stack<string> st;
        int c = 0;
        for (int i = 0; i < n - 2; ++i)
        {
            if (s[i] == s[i + 2])
            {
                ++c;
            }
            // string a = s.substr(0, i);
            // string b = s.substr(i, 2);
            // string c = s.substr(i + 2, n - i - 1);
            // string ans = a + c;
            // mpp[ans]++;
            // st.push(b);
        }
        cout << n - 1 - c << endl;
    }
    return 0;
}