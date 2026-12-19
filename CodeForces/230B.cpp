#include <bits/stdc++.h>
using namespace std;

using ll= long long;

vector<bool> sieve(int n)
{
    vector<bool> sieveline(n+1, false);

    for(int j=0;j*j<=n;j++)
    {
        if(!sieveline[j])
        for(int i=j*j;i<=n;i+=j)
        {
            sieveline[i]=true;
        }
    }

    return sieveline;
}

vector<int> tsieve(int n)
{
    vector<int> sieveline(n+1, 0);

    for(int j=0;j*j<=n;j++)
    {
        if(!sieve[j])
        for(int i=j*j;i<=n;i+=j)
            sieveline[i]++;
    }

    return sieveline;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> v(n);
    for(auto &x : v) cin>>x;

    for(int i=0;i<n;i++)
    {
        if(tsieve[i]==3)
        cout<<"YES\n";
        else
        cout<<"NO\n";
    }
}
