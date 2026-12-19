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

        vector<int> cnt(n + 2, 0);
        for (int i = 0; i < n; i++) 
        {
            int x;
            cin >> x;
            cnt[x]++;//i am making the bookkeeping array here only 
        }

        int pref = 0, ans = 0;
        for (int i = 0; i <= n; i++) 
        {
            pref += cnt[i];
            if (cnt[i] == 0 || pref < (i + 1) * k) break;
            ans = i + 1; 
        }
        cout << ans << "\n";
    }
}