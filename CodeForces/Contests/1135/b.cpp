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
       long long n,k;
       cin>>n>>k;

       string s;
       cin>>s;
      
       long long c = count(s.begin(), s.end(), '1');
       long long m= min(n,max(c,n-c)+k); //so 0s+k if that is more or 1s+k if it is more;
       long long z=n-m;
       cout<<1+m*(m+1)/2+z*(z+1)/2<<"\n";

    }
}