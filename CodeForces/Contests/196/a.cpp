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
        int l,r;
        cin>>l>>r;

        
        if(abs(l)==abs(r))
           cout<<"0\n";
        else if (l*r>0)
           cout<<(r-l)<<"\n";
        else if(l*r==0)
           cout<<(r-l-1)<<"\n";
        else
           cout<<abs(r+l)-1<<"\n";

    }
}