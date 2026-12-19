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

        vector<int> b(n);
        for(auto &x: b) cin>>x;

        vector<int> p(n);
        for(int i=0;i<n;i++)
        p[n+b[i]-i]=i;

        for(auto &x: p) cout<<x<<" ";

        cout<<"\n";
    }
}