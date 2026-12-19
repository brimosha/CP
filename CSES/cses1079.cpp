#include <bits/stdc++.h>
using namespace std;

using ll= long long;

ll power(ll a,ll b,ll m)
{
    ll res=1;
    a%=m;
    while(b>0)
    {
        if(b&1) r=r*a%m;
        a*=a%m;
        b>>=1LL;
    }
}

ll ncr(ll a,ll b,ll m)
{
   if(b=0) return 1;
   ll result*= (a%m)*(power(b,m-2,m))*(ncr(a-1,b-1));
   return result
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        int a,b,m;
        cin>>a>>b>>m;

        cout<<ncr(a,b,m)<<"\n";
    }
}