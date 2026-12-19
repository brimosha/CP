#include <bits/stdc++.h>
using namespace std;


void modify(vector<int>& a,int c)
{
  for(int i=0;i<a.size();i++)
  if(a[i]%(1LL<<c)==0)
  a[i]+=(1LL<<(c-1));
}

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        int n,q;
        cin>>n>>q;

        vector<int> a(n),m(q);

        for(auto &x : a) cin>>x;
        for(auto &x : m) cin>>x;

        int mn = 31;                    
        for (int i = 0; i < q; i++)
        if (m[i] < mn)
        {
        modify(a, m[i]);
        mn = m[i];
        }
        for(auto &x : a) cout<<x<<" ";

        cout<<"\n";
    }
}