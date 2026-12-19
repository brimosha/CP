#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1000005;
vector<bool> prime(MAXN, true);
vector<int> primes;

void sieve() 
{
    prime[0] =false;
    prime[1] =false;
    for (int p = 2; p * p < MAXN; p++) 
    {
        if (prime[p])
        {
            for (int i =p*p; i<MAXN;i+=p)
            prime[i] = false;
        }
    }
    
    for (int i = 2;i<MAXN;i++) 
    {
        if (prime[i]) primes.push_back(i);
    }
}

int nearestp(int n) 
{
    
    if (prime[n]) 
    return n;
    auto it=lower_bound(primes.begin(),primes.end(),n);
    
   return *it;

    
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();
    
    int t;
    cin >> t;
    while (t--) 
    {
        int n;
        cin>>n;

        vector<int> ar(n);
        for(auto &x: ar) cin>>x;

        for(int i=0;i<n;i++)
        cout<<nearestp(ar[i])<<" ";

        cout<<"\n";
    }
}