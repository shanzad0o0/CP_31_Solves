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

        // key is digit value is freq
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            freq[x]++;
        }
        bool possible = false;
        if (freq.size() == 1)
            possible = true;

        else if (freq.size() == 2)
        {
            auto it = freq.begin();
            int f1 = it->second;
            it++;
            int f2 = it->second;
            if (abs(f1 - f2) <= 1)
                possible = true;
        }
        else
            possible = false;
        if (possible)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}




