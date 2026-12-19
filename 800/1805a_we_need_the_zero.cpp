#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

template <typename T>
void printVector(const vector<T> &v)
{
    for (auto it : v)
        cout << it << " ";

    cout << '\n';
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);
        ll s;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        s = a[0];
        for (int i = 1; i < n; i++)
        {
            s = s ^ a[i];
        }
        if (n % 2 != 0)
        {
            cout << s << endl;
        }
        else if (n % 2 == 0 && s == 0)
        {
            cout << 0 << endl;
        }
        else
            cout << -1 << endl;
    }

    return 0;
}