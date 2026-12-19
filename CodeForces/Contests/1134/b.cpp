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
       int n;
       cin>>n;

       string s;
       cin>>s;

       int counter=0;
       for(int i=0;i<n-1;i++)
        if(s[i+1]==s[i]) counter++;
        
        if(s[0]=='R')
        cout<<counter<<"\n";
        else
        cout<<counter+1<<"\n";
    }
}