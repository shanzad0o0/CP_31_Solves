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
        int a, b, c;
        cin >> a >> b >> c;
        if ( a > b || (c%2 != 0 && a == b))
        cout << "First" << endl;
        else 
        cout << "Second" << endl;
    }

    return 0;
}