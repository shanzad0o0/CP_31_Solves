#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n, k;
    long long p;
    cin >> n >> k >> p;
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    long long total_joy = 0;
    int i = 0;

    while (i + k <= n)
    {
        long long block_sum = 0;
        for (int j = 0; j < k; j++)
        {
            block_sum += a[i + j];
        }

        if (block_sum < p)
        {
            total_joy += p;
        }
        else
            total_joy += block_sum;
        i += k;
    }

    while (i < n)
    {
        total_joy += a[i];
        ++i;
    }
    cout << total_joy << "\n";
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}