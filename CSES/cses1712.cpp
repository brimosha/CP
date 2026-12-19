#include <bits/stdc++.h>
using namespace std;

using ll=long long;

const ll MOD= 1000000007

ll power(ll a,ll b,ll m)
{
    ll res=1;
    a%=m;
    while(b>0)
    {
        if(b&1) r=r*a%m;
        a*=a;
        b>>=1LL;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
      ll a,b,c;
      cin>>a>>b>>c;

      ll epo1=power(b,c,MOD-1);///very important this uses fermat's little theorm: a^(MOD-1) is congruent to 1(mod MOD)
      ll result=power(a,epol,MOD);
    }
}
