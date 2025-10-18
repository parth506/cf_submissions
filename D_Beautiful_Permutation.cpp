#include <bits/stdc++.h>
using namespace std;

long long query(int type, int l, int r)
{
    cout << type << " " << l << " " << r << endl;
    cout.flush();
    long long res;
    cin >> res;
    return res;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int left = 1, right = n;
        int l_ans = -1, r_ans = -1;

        int low = 1, high = n;
        while (low < high)
        {
            int mid = (low + high) / 2;
            long long sum_p = query(1, 1, mid);
            long long sum_a = query(2, 1, mid);
            if (sum_a - sum_p > 0)
                high = mid;
            else
                low = mid + 1;
        }
        l_ans = low;

        low = l_ans, high = n;
        while (low < high)
        {
            int mid = (low + high + 1) / 2;
            long long sum_p = query(1, l_ans, mid);
            long long sum_a = query(2, l_ans, mid);
            if (sum_a - sum_p == mid - l_ans + 1)
                low = mid;
            else
                high = mid - 1;
        }
        r_ans = low;

        cout << "! " << l_ans << " " << r_ans << endl;
        cout.flush();
    }
}
