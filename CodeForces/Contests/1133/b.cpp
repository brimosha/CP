#include <bits/stdc++.h>
using namespace std;

int responder(int l,int r)
{
    cout<<"? "<<l<<" "<<r<<"\n";
    cout.flush();
    int response;
    cin>>response;
    if(response==-1) exit(0); 
    return response;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;

        int c=responder(1,n);
        if(c==0)
        {
            cout<<"! NO\n";
        }
        else
        {
            int p =responder(1,c);
            if(p==c) cout<<"! NO\n";
            else cout<<"! YES\n";
        }
        cout.flush();
    }
    /*Basically the idea is decresing sorted string will ot give 01 so 1111100000 or something of that kind */
}