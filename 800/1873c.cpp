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
        int total = 0;
        vector<vector<char>> targ(10, vector<char>(10));
        for (int i = 0; i < 10; i++)
        {
            for (int j = 0; j < 10; j++)
            {
                char c;
                cin >> c;
                targ[i][j] = c;
                if (c == 'X')
                {
                    if (i == 0 || i == 9 || j == 0 || j==9)
                    {
                        total += 1;
                    }
                    else if (i == 1 || i == 8 || j == 1 || j == 8)
                    {
                        total += 2;
                    }

                    else if (i == 2 || i == 7 || j == 2 || j == 7)
                    {
                        total += 3;
                    }

                    else if (i == 3 || i == 6 || j == 3 || j == 6)
                    {
                        total += 4;
                    }

                    else if (i == 4 || i == 5 || j == 4 || j == 5)
                    {
                        total += 5;
                    }
                }
            }
        }
        cout << total << endl;
    }

    return 0;
}