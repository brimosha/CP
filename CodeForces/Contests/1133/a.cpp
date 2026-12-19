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
        int n,k;
        cin>>n>>k;

        vector<int> a(n),b(n);
        int evena=0,evenb=0;
        for(auto &x : a) 
        {
            cin>>x;
            if(x%2==0)
            evena++;
        }
        for(auto &x : b)
         {
            cin>>x;
            if(x%2==0)
            evenb++;
        }
        if(evena==evenb) cout<<"Yes\n";
        else if(evena>evenb && k%2==0) cout<<"No\n";
        else if(evena>evenb && k%2==1) cout<<"Yes\n";
        else if(k%2==0) cout<<"Yes\n";
        else cout<<"No\n";
    }
}