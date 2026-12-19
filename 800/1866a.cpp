#include <bits/stdc++.h>
using namespace std;

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;

        cin >> n;
        int min = INT_MAX;
        bool zero_exist = false;
        for (int i = 0; i < n; i++)
        {
            int n;
            cin >> n;
            if (n == 0)
            {
                cout << 0 << endl;
                return 0;
            }
            if (abs (n-0) < min ){
                min = abs(n-0);
            }
        }
        cout << min << endl;

    // int t;
    // cin >> t;

    // while (t--)
    // {
        
    // }

    return 0;
}