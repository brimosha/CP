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
        int n,m;
        cin>>n>>m;

        string p,q;
        cin>>p>>q;
        int counter=0;
        for(int i=0;i<m;i++)
        {
            auto it=find(p.begin(),p.end(),q[i]);
            if(it != p.end())
            {
            p.erase(it);
            counter++;
            }
        }
        if(counter==m)
        if(p.compare("six")==0||p.compare("sxi")==0||p.compare("isx")==0||p.compare("ixs")==0||p.compare("xsi")==0||p.compare("xis")==0)
        cout<<"yes"<<"\n";
        else
        cout<<"no"<<"\n";
        else
        cout<<"no"<<"\n";
    }
}