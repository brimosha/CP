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
        /*|11213|7382738 see do this yeah first keep full sum then start prefix one side
        and suffix the other and save this to an array so for example at every point you have two arrays one
        with prefix sums one with suffix sums upto that point*/

        int n;
        cin>>n;

        vector<double> v(n);
        vector<double> pre(n);
        vector<double> suf(n);


        double sum=0;
        for(int i=0;i<n;i++)
        {
           cin>>v[i];
           sum+=v[i];
           pre[i]=sum;
        }
        
        for(int i=0;i<n;i++) suf[i]=sum-pre[i];

        double preequals=0,suffequals=0;
        for(int i=0;i<n;i++)
        {
            if pre[i]==sum/3 preequals++;
            if suf[i]==sum/3 suffequals++;
        }

        cout<<min(preequals,suffequals)<<"\n";

    }
}
    