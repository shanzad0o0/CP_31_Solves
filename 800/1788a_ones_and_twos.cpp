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
        // for the left side and right side product to be the same
        // both sides need to have the same number of two within them
        // so first count twos
        int n;
        cin >> n;
        vector<int> a(n);
        int two_count = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            if (a[i] == 2)
                two_count++;
        }
        if (two_count == 0)
        {
            cout << 1 << endl;
        }
        else if (two_count % 2 != 0)
        {
            cout << -1 << endl;
        }
        else
        {
            int k = 0;
            int trgt = two_count / 2;
            for (int i = 0; i < n; i++)
            {
                if (a[i] == 2)
                {
                    k++;
                    if (k == trgt)
                    {
                        cout << i+1 << endl;
                        break;
                    }
                }
            }
        }
    }

    return 0;
}