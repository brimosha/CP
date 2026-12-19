#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto &x : a) cin >> x;

        int cur = a[0], best = a[0];
        for (int i = 1; i < n; i++)
        {
            if ((a[i] & 1) != (a[i-1] & 1))
                cur = max(a[i], cur + a[i]);   // extend the run or restart
            else
                cur = a[i];                    // same parity: run is broken
            best = max(best, cur);
        }
        cout << best << "\n";
    }
}


///EXTREMELY ELEGANT
//{Tag says dp thus is non dp}