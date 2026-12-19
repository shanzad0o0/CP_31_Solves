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

        //gcd is continuously decreasing
        // gcd(a,b) is always <= min(a,b)
        // so if I add another member like gcd (a,b,c) = gcd (gcd(a,b),c) then the overall gcd 
        // will never increase 
        // so gcd (a,b,c) <= gcd (a,b)
        // so if i just I find a pair X,Y with gcd <= 2 
        // i can put those elements in front of the array and no matter what prefix I take
        // in whichever order afterwards the gcd will continue to decrease even though the prefix length increases
        // making all prefix good
        // making the overall array beautiful
        ll n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        bool beautiful = false;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (gcd(a[i], a[j]) <= 2)
                {
                    beautiful = true;
                }
            }
        }

        if (beautiful)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}