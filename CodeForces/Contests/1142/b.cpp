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
       string s;
       cin>>s;
       
       reverse(s.begin(),s.end());

       if(s[0]=='L') cout<<"-1"<<"\n";
       else
       {
        long long n=3;
        for(int i=1;i<s.size();i++)
        {
        if(s[i]=='S') n=2*n+1;
        else n= n+1;
        }
        cout<<n<<"\n";
       }
    }
}