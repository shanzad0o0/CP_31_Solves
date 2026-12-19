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
        ll n;
        cin >> n;
        string s;
        cin >> s;
        int len = n;
        for (ll i = 0; i < n; i++)
        {
            if (s[i] == s[n - i - 1])
            {
                break;
            }
            else
                len -= 2;
        }
        if (len < 0)
            len = 0;
        cout << len << endl;
    }

    return 0;
}