#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
    int n;
    cin>>n;
    vector<int> a(n);
    for( auto &x : a) cin>>x;
    long long diff=0;
    long long difmax=0;
    for(int k=1;k<=n;k++)
    {
        long long minl=LLONG_MAX;
        long long maxl=0;
        long long sum=0;
        if(n%k==0)
        {
           for(int j=0;j<n;j+=k)
           {
              sum=accumulate(a.begin()+j,a.begin()+j+k,0LL);
              minl=min(sum,minl);
              maxl=max(sum,maxl);
           }
           diff=maxl-minl;
        }
        else continue;

        difmax=max(diff,difmax);
    }

    cout<<difmax<<"\n";
   }
}