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
        vector<int> v(n);
        for(auto &x : v) cin>>x;
        vector<int> vc=v;

        sort(vc.begin(),vc.end());

        if(vc[n-1]==v[0]||vc[n-1]==v[n-1]) cout<<(vc[n-1]-1)<<"\n";
        else  cout<<(vc[n-1]-2)<<"\n";
    }
}