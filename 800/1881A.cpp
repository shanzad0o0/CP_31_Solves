#include <bits/stdc++.h>
using namespace std;

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;
        int ans = -1;

        for (int i = 0; i <= 5; i++)
        {
            if (x.find(s) != string::npos)
            {
                ans = i;
                break;
            }
            x += x;
        }
        cout << ans << endl;
    }

    return 0;
}