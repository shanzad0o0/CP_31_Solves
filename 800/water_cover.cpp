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

        vector<char> grid(n);
        for (int i = 0; i < n; i++)
        {
            cin >> grid[i];
        }

        bool three_consecutive = false;
        int total_cell = 0;

        for (int i = 0; i < n; i++)
        {
            if (grid[i] == '.' && i + 1 < n && grid[i + 1] == '.' && i + 2 < n && grid[i + 2] == '.')
            {
                three_consecutive = true;
                break;
            }
            if (grid[i] == '.')
            {
                total_cell++;
            }
        }
        if (three_consecutive)
            cout << 2 << endl;
        else
            cout << total_cell << endl;
    }

    return 0;
}