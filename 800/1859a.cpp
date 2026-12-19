#include <bits/stdc++.h>
using namespace std;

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
        vector<long long> a(n), b, c;
        for (int i = 0; i < n; i++)
            cin >> a[i];
        long long mx = *max_element(a.begin(), a.end());
        for (int i = 0; i < n; i++)
        {
            if (a[i] != mx)
            {
                b.push_back(a[i]);
            }
            else
                c.push_back(a[i]);
        }
        if (b.size() == 0)
        {
            cout << -1 << endl;
        }
        else
        {

            cout << b.size() << " " << c.size() << endl;
            for (auto it : b)
            {
                cout << it << " ";
            }
            cout << endl;
            for (auto it : c)
            {
                cout << it << " ";
            }
            cout << endl;
        }
    }

    return 0;
}