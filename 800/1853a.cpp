#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<ll> a(n), b(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        ll diff = INT_MAX;
        bool sorted = true;

        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] > a[i + 1])
            {
                sorted = false;
                break;
            }
            diff = min(diff, a[i + 1] - a[i]);
        }

        if (sorted)
        {
            cout << diff / 2 + 1 << endl;
        }
        else 
        cout << 0 << endl;
    }

    return 0;
}