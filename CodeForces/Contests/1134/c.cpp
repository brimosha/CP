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

        vector<int> h(n);
        for(auto &x : h) cin>>x;

        sort(h.begin(),h.end());

        vector<int> myh(n);
        for(int i=0;i<n;i++)
            if(i%2==0) myh[i/2]=h[i];
            else myh[n-1-i/2]=h[i];

        vector<int> vis(n,0);
        int mx=0;
        for(int i=0;i<n;i++)
            if(myh[i]>mx) mx=myh[i], vis[i]=1;
        mx=0;
        for(int i=n-1;i>=0;i--)
            if(myh[i]>mx) mx=myh[i], vis[i]=1;

        int k=0;
        for(int i=0;i<n;i++) k+=vis[i];

        cout<<k<<"\n";
        for(int i=0;i<n;i++)
            cout<<myh[i]<<" ";
        cout<<"\n";
    }
}