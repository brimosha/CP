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

       vector<int> a(n);
       for( auto &x: a)
       cin>>x;

       sort(a.begin(),a.end());

       int maxf=0;
       for(int i=0;i<n;i++)
       {
        int nm=0;
        for(int j=i;j<n;j++)
        {
            if(a[j]%a[i]==0)
            nm++;
        }
        maxf=max(maxf,nm);
       }
       cout<<n-(maxf)<<"\n";
       
    }
}