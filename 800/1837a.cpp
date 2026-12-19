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
        int n, x;
        int steps = 0;
        cin >> n >> x;
        int n1 = n;
        vector<int> solve;
        if (n % x != 0)
        {
            cout << 1 << endl;
            cout << n << endl;
            continue;
        }

        else
        {
            n1 -= 1;

            while (n > 0)
            {
                if (n1 % x != 0)
                {
                    if (n - n1 >= 0)
                    {
                        n -= n1;
                        steps += 1;
                        solve.pb(n1);
                    }
                    else if ( n - n1 < 0){
                        n1--;
                    }
                }
                else if (n1 % x == 0)
                    n1 -= 1;
            }
        }
        cout << steps << endl;
        for (auto it : solve)
        {
            cout << it << " ";
        }
        cout << endl;
    }

    return 0;
}