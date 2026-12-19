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
       
    vector<int> a(n);
    for(auto &x: a) cin>>x;

    int minu=abs(a[1]-a[0]);
    for(int i=0;i<n-1;i++)
    {
      int lmin=abs(a[i+1]-a[i]);
      minu=min(minu,lmin);
    }




}