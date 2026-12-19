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

    long long t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        int l = 0;
        int l_max = 0;
        int total_sum = 0;
        for (int i = 0; i < n; i++)
        {
            if (total_sum != total_sum + a[i])
            {
                l_max = max(l, l_max);
                l = 0;
            }
            else
            {
                l++;
                l_max = max(l, l_max);
            }
        }
        cout << l_max << endl;
    }

    return 0;
}