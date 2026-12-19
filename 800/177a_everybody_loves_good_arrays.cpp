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
        // the main idea is if you have a segment of same parity
        // you want to shrink that whole segment down by multiplying
        // like if you have oooeee
        // you can shrink the whole ooo into o by 2 steps
        // then eee into e by two steps
        // because multiplying two odd(o) is odd
        // and multiplying two evens(e) is even
        // whats more fun is you dont even need to count the segment
        // you count starting from the array and then you ask
        // is the next elem same parity
        // if same parity you just add one more to the steps count
        // for example if there is this segment ooo
        // you start from o then see the next o you add 1
        // then you go the next o and see other o after it so you add another 1
        // you get 2 for 3 size segments
        // this works because in the given operation method you always need l-1 ops to minimize a l lengthed segment
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int ops = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] % 2 == a[i + 1] % 2)
                ops++;
        }
        cout << ops << endl;
    }

    return 0;
}