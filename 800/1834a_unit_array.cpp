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
        int n;
        cin >> n;
        vector<int> a(n);
        float total_sum = 0;
        int minus_count = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            total_sum += a[i];
            if (a[i] == -1)
                minus_count++;
        }
        // satisfies good array no action needed
        if (total_sum >= 0 && minus_count % 2 == 0)
            cout << 0 << endl;

        // sum constraint done
        //  just change one -1 to 1 and its ok
        else if (total_sum >= 0 && minus_count % 2 != 0)
        {
            cout << 1 << endl;
        }

        // if minus count is even but total is low
        // each conversion increases two
        // so just count diff to 0 and divide that by two
        else if (total_sum < 0 && minus_count % 2 == 0)
        {
            int diff_needed = ceil((abs(0 - total_sum) / 2));
            // if diff_needed is odd we add one extra move
            if (diff_needed % 2 != 0)
                cout << diff_needed + 1 << endl;
            else
                cout << diff_needed << endl;
        }

        // final case when total_sum is below but minus count is odd also
        else if (total_sum < 0 && minus_count % 2 != 0)
        {
            int diff_needed = ceil((abs(0 - total_sum) / 2));
            // if diff_needed is even we add one extra move
            if (diff_needed % 2 == 0)
                cout << diff_needed + 1 << endl;
            else
                cout << diff_needed << endl;
        }
    }

    return 0;
}


// I later found another solution using gpt which might be cleaner where this also got accepted
// first just fix the sum that will count the flips
// you dont need to count the ceil you can just use
// abs(total_sum) + 1 /2
// the + 1 helps to get ceil
// and then just make the -1 count odd after getting the total_sum from neg to 0
