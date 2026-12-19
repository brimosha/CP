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
        double a,b,c;
        cin>>a>>b>>c;

        if(a==b&&b==c) cout<<"No\n";
        else if(((a+c)/2)==b&&((c-a)==2)) cout<<"Yes\n";
        else cout<<"No\n";
    }
}