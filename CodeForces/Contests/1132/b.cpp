#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while (t--)
    {
        int n, k;
        cin>>n>>k;

        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        sort(a.begin(),a.end());

        int c=0;
        for (int i=0;i<n;i++)
        if (a[i]==a[n-1]) 
        c++;

        if (k<c)
        {
           cout<<"NO\n";
           continue;
        }

        cout << "YES\n";
        for (int i = n - k; i < n; i++)
        cout << a[i] << " ";
        for (int i = n - k - 1; i >= 0; i--)
        cout << a[i] << " ";
        cout << "\n";
    }
}