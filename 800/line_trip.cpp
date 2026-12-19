#include <bits/stdc++.h>
using namespace std;

int main (){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--){
        int n,x;
        cin >> n >> x;
        vector <long long> dist(n);
        for (int i = 0; i <n; i++){
            cin >> dist [i];
        }

        long long max_diff = dist[0];

        for (int i = 0; i < n-1; i++){
            int l = dist[i];
            int r = dist[i+1];
            int diff = r -l;
            if (diff > max_diff){
                max_diff = diff; 
            }

        }
        max_diff = max(max_diff,2* (x - dist[n-1]));
        cout << max_diff << endl;
    }
    return 0;

}