#include <bits/stdc++.h>
using namespace std;


int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;

    while (t--){
        int n ;
        cin >> n;
        vector <long long> a(n);
        for (int i = 0 ; i < n; i++)
        cin >> a[i] ;
        long long sum = 0;
        for (auto it: a){
            sum += it;
        }
        if (sum %2 == 0)
        cout << "YES" << endl;
        else 
        cout << "NO" << endl;
    }

    
    return 0;
}