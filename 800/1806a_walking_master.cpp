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

    //only two types of operation 
    // go diagonally up to the right
    // or just go one left

    while (t--)
    {
        int sx, sy, dx,dy;
        cin >> sx >> sy >> dx >> dy;
        // case 1 if the dy is below than sy than it can't reach
        if (sy > dy){
            cout << -1 << endl;
            continue;
        }
        int moves = dy -sy;
        sx += moves;
        //case 2 if needed to go x to the right only its not possible without going up
        // but even if after sufficient going up we still need to go to right
        // cant happen
        if (dx > sx){
            cout << -1 << endl;
            continue;
        }
        
        moves += (sx - dx);
        cout << moves << endl;
    }

    return 0;
}