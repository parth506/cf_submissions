long long solve(vector<long long> &list, int l, int r)
{
    long long ans = inf;
    int index = upper_bound(list, l);
    \\ >= key if (index != -1 && list[index] <= r) ans = min(ans, (long long)abs(r - l));
    index = lower_bound(list, l);
    \\ <= key if (index != -1) ans = min(ans, (long long)(l - list[index] + r - list[index]));
    index = upper_bound(list, r);
    \\ >= key if (index != -1) ans = min(ans, (long long)(list[index] - r + list[index] - l));
    return ans;
}

void solve()
{
    int n = ini();
    int q = ini();
    vector<vector<char>> a(n, vector<char>(2));
    for (int i = 0; i < n; i++)
    {
        string temp;
        cin >> temp;
        a[i][0] = temp[0];
        a[i][1] = temp[1];
    }

    vector<long long> BG, BR, BY, GR, GY, RY;

    for (int i = 0; i < n; i++)
    {
        if (a[i][0] == 'B' && a[i][1] == 'R')
            BR.push_back(i);
        if (a[i][0] == 'B' && a[i][1] == 'G')
            BG.push_back(i);
        if (a[i][0] == 'B' && a[i][1] == 'Y')
            BY.push_back(i);
        if (a[i][0] == 'G' && a[i][1] == 'R')
            GR.push_back(i);
        if (a[i][0] == 'G' && a[i][1] == 'Y')
            GY.push_back(i);
        if (a[i][0] == 'R' && a[i][1] == 'Y')
            RY.push_back(i);
    }

    for (int i = 0; i < q; i++)
    {
        int l = ini();
        int r = ini();
        l--;
        r--;
        long long ans = inf;

        if (a[l][0] == a[r][0] || a[l][0] == a[r][1] || a[l][1] == a[r][0] || a[l][1] == a[r][1])
            ans = min(ans, (long long)abs(r - l));
        else
        {
            if ((a[l][0] == 'B' && a[l][1] == 'R' && a[r][0] == 'G' && a[r][1] == 'Y') ||
                (a[l][0] == 'G' && a[l][1] == 'Y' && a[r][0] == 'B' && a[r][1] == 'R'))
            {
                ans = min(ans, solve(BG, l, r));
                ans = min(ans, solve(BY, l, r));
                ans = min(ans, solve(GR, l, r));
                ans = min(ans, solve(RY, l, r));
            }
            else if ((a[l][0] == 'B' && a[l][1] == 'G' && a[r][0] == 'R' && a[r][1] == 'Y') ||
                     (a[l][0] == 'R' && a[l][1] == 'Y' && a[r][0] == 'B' && a[r][1] == 'G'))
            {
                ans = min(ans, solve(BR, l, r));
                ans = min(ans, solve(BY, l, r));
                ans = min(ans, solve(GR, l, r));
                ans = min(ans, solve(GY, l, r));
            }
            else if ((a[l][0] == 'B' && a[l][1] == 'Y' && a[r][0] == 'G' && a[r][1] == 'R') ||
                     (a[l][0] == 'G' && a[l][1] == 'R' && a[r][0] == 'B' && a[r][1] == 'Y'))
            {
                ans = min(ans, solve(BG, l, r));
                ans = min(ans, solve(BR, l, r));
                ans = min(ans, solve(GY, l, r));
                ans = min(ans, solve(RY, l, r));
            }
        }

        if (ans == inf)
            ans = -1;
        pl(ans);
    }
}