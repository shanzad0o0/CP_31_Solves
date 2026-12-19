#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while (t--)
    {
        ll n, k, x;
        cin >> n >> k >> x;
        vector<ll> solve;
        if (x != 1){
            for (int i = 0; i < n;i++){
                solve.pb(1);
            }
            
        }
        else if (k == 1 || (k==2 && n%2 !=0)){
            cout << "NO" << endl;
            continue;
        }
        else {
            if (n%2 != 0){
                solve.pb(3);
                n-=3;
            }
            while (n > 0){
                solve.pb(2);
                n = n - 2;
            }
        }
        cout << "YES" << endl;
        cout << solve.size() << endl;
        for (auto it: solve){
            cout << it << " ";
        }
        cout << endl;

    }

    return 0;
}