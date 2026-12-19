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
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for (auto &x : a) cin >> x;

        if (k == 1)
         { 
            cout << "-1\n";
            continue;
         }

        int m = n - k + 1; 
        int maxin = 0;
        for (int i = 1; i < m; i++)
            if (a[i] > a[maxin])
            maxin = i;

        if (a[maxin] == m - 1)
        {
          cout << "-1\n";
           continue;
        }

        int minin = m; 
        for (int i = m + 1; i < n; i++)
            if (a[i] < a[minin]) 
            minin = i;

        cout << maxin + 1 << " " << minin + 1 << "\n";
    }
}