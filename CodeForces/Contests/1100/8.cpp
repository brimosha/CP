#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        long long n,c;
        cin>>n>>c;

        long long sum=0LL;
        long long sos=0LL;

        for(int i=0;i<n;i++)
        {
            long long x=0LL;
            cin>>x;
            sum+=x;
            sos+=(x*x);
        }

        long long w=(sqrt(sum*sum-(sos-c)*n)-sum)/2*n;

        cout<<w<<"\n";
    }
}

//long long didn't cut it use some other method tag says "Binary Search" think in that direction
