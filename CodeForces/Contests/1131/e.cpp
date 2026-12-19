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
        for (auto &x : a) cin>>x;
        for(int i=1;i<n;i++)
          if(a[i-1]*a[i]>0)
          {
            int temp= a[i-1];
            a[i-1]=-a[i];
            a[i]=-temp;
          } 

        for(int i=1;i<n;i++)
          if((a[i-1]+a[i])<(-a[i]-a[i-1]))
          {
            int temp= a[i-1];
            a[i-1]=-a[i];
            a[i]=-temp;
          } 

        for(int i=0;i<n-1;i++)
          if(i<n-2 && a[i]<0 && a[i+2]<0 && (a[i+1]+a[i])==0)
          {
            int temp= a[i+1];
            a[i+1]=-a[i];
            a[i]=-temp;
          } 
        cout<<accumulate(a.begin(), a.end(), 0LL)<<"\n";

    }
}