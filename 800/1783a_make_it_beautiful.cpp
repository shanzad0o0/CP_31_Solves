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
        // so the main idea is if an array is not all equal
        // we can just descending sort the array 
        // then put the min number in the first place so multiple max dont make issues
        // for example lets see
        // if given 1 2 3 4 5
        // we can output 5 4 3 2 1
        // since its decreasing nothing can sumup the previous one
        // but problem arises when multiple max
        //like the input 1 2 3 3
        // now if you just output descending order
        //  3 3 2 1
        // the second 3 creates and imbalance
        // so we always just take the min and put it in front
        // here the ans would be 1 3 3 2
        //since the max wont be same to the min and even the max later wont be equal to max + min
        // the question states every integer will be non zero so voila
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        sort(a.begin(), a.end(), greater<int>());
        int temp = a[n - 1];
        for (int i = n - 1; i > 0; i--)
        {
            a[i] = a[i - 1];
        }
        a[0] = temp;
        //now if all elems are equal that will be no
        //after sorting descending and placing the min in the first just checking the first two should be enough
        if (a[0] == a[1]){
            cout << "NO" << endl;
            continue;
        }

        else {
            cout << "YES" << endl;
            printVector(a);
        }
        
    }

    return 0;
}