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
        int n;
        cin >> n;
        int total_eff = 0;
        for (int i = 0; i < n - 1; i++)
        {
            int eff;
            cin >> eff;
            total_eff += eff;
        }
        int missing = 0 - total_eff;
        cout << missing << endl;
    }
    return 0;
}