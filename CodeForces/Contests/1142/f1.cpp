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
        cin>>n;

        vector<long long> v(n);
        for (int i=0;i<n;i++)
        {
            long long x,h;
            cin >>x>>h;
            v[i] =x+h;
        }

        if (v[n-1]<=v[0])
        {
            cout<<0<<"\n";
            continue;
        }

        long long current = v[0];
        for (int i =1;i<n && current<v[n-1]; i++)  if (v[i]==current+1) current++;

        if (current==v[n-1]) cout<<v[n-1]-v[0]<<"\n";
        else cout <<"-1\n";
    }
}