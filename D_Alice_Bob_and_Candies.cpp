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
        vector<int> v(n);
        for (int i = 0; i < n; ++i)
            cin >> v[i];

        int i = 0;
        int j = n - 1;
        bool flag = false;
        int c = 0;

        long long sum_a = 0, sum_b = 0, prev_a = 0, prev_b = 0, curr_sum = 0;

        while (i <= j)
        {
            curr_sum = 0;
            if (flag)
            {
                while (i <= j && curr_sum <= prev_a)
                {
                    curr_sum += v[j];
                    --j;
                }
                prev_b = curr_sum;
                sum_b += curr_sum;
            }
            else
            {
                while (i <= j && curr_sum <= prev_b)
                {
                    curr_sum += v[i];
                    ++i;
                }
                sum_a += curr_sum;
                prev_a = curr_sum;
            }
            flag = !flag;
            ++c;
        }
        cout << c << " " << sum_a << " " << sum_b << endl;
    }
    return 0;
}