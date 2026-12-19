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
      int r,s,p;
      cin>>r>>s>>p;

      int n=r+s+p;

      if(s>=p)
      cout<<string(n,'R')<<"\n";
      else if(r>=s)
      cout<<string(n,'P')<<"\n";
      else
      cout<<string(n,'S')<<"\n";
    }
}