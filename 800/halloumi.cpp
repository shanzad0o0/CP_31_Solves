#include <bits/stdc++.h>
using namespace std;

// if the array is sorted in the first place we can just basically print the array and so that case is always yes

// if the array is unsorted 2 cases arise. 

// k = 1 then there can be no swap operations under this restriction so that is NO

// YES for all K >= 2 because even in the least we can do bubble sort using K = 2


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--){
        long long n, k;
        cin >> n >> k;
        vector <long long> a(n);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }

        vector <long long> a_copy = a;
        sort (a_copy.begin(), a_copy.end());

        if (a_copy == a || k > 1)
        cout << "YES" << endl;
        else
        cout << "NO" << endl;
    }

    return 0; 
}