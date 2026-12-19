#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,l,r,x;
    cin >>n>>l>>r>>x;

    vector<int> a(n);
    for(auto &x: a) cin>>x;

    sort(a.begin(),a.end());

    auto it1=lower_bound(a.begin(),a.end(),l);
    auto it2=upper_bound(a.begin(),a.end(),r);


    vector<int> options(sa.size()-1);

    for(int i=0;i<sa.size()-1;i++)
    {
        int y=a[i]+x;
        auto it=equal_range(sa.begin(),sa.end(),y);
        options[i]=static_cast<int>(it.second-it.first);
    }

    long long sum=0;
    for(int i=0;i<options.size();i++) sum+=(1LL<<options[i]-1);

    cout<<sum<<"\n";
   
}