#include <cstdio>
#include <iostream>
#include <bits/stdc++.h>
#include <numeric>

using namespace std;

void solve (){
    int l , a, b;
    cin >> l >> a >> b;
    int ga = gcd(l,a);
    int gb = gcd(l,b);
    int step = lcm(ga,gb);
    cout << l / step << "\n";
}

int main (){
    int t;
    cin >> t;
    while (t--){
        solve ();
    }
    return 0;
}