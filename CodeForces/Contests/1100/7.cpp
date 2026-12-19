#include <bits/stdc++.h>
using namespace std;

long long mindis(vector<pair<long long,long long>>  p, int quer, const int fixed )
{
    long long mindi=LLONG_MAX;
    for(int i=0;i<fixed;i++)
    {
        long long dis=abs(p[quer].first-p[i].first)+abs(p[quer].second-p[i].second);
        mindi=min(dis,mindi);
    }

    return mindi;
}


int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        int n,k,a,b;
        cin>>n>>k>>a>>b;

        vector<pair<long long,long long>> p(n);
        for(auto &[x,y] : p) cin>>x>>y;
        long long dirsis=abs(p[a-1].first-p[b-1].first)+abs(p[a-1].second-p[b-1].second);

        if(k!=0)
        {
        long long adis=mindis(p,a-1,k);
        long long bdis=mindis(p,b-1,k);

        cout<<min(dirsis,adis+bdis)<<"\n";
        }
        else
         cout<<dirsis<<"\n";
    }
}
