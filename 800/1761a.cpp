#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back

template <typename T>
void printVector(const vector<T> &v)
{
    for (auto it : v)
        cout << it << " ";

    cout << '\n';
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;

    while (t--)
    {
        int n, a, b;
        // lets say if 1 < a,b < n then the only case when this is possible is a + b + 2 <= n is true
        //  because if prefix a I can write 1,2,3,...,a
        //  and for suffix I can just take
        //  n, n-1 , n-2 .... n-b+1 but since a and b are not same so the prefix and suffix must have a breaking point
        //  each permutation must go like this
        //{commmon prefix ----- common suffix} so the middle elements need to be different else both a anb b would be same then
        //  to make diffferent permutaions we need maximum two elements which are different hence a + b + 2 <= n
        //  now if a == b then and both == n
        // p and q can just be 1,2,3,4....n
        //  no middle mismatch needed
        cin >> n >> a >> b;
        if ((a + b + 2 <= n) || (a == b && b == n))
        {
            cout << "Yes" << endl;
        }
        else
            cout << "No" << endl;
            
    }

    return 0;
}