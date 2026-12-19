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

        ll res = 0;
        ll place = 1;

        while (place * 10 <= n)
        {
            res += 9;
            place *= 10;
        }

        res += n / place;

        cout << res << '\n';

        
    }
    return 0;
}
