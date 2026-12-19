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
        string s;
        cin>>n>>s;
        vector<bool> used(26);
        for (int i =0;i<n/2;i++) 
        {
            int l =min(s[i],s[n-1-i])-'a';
            int r = max(s[i],s[n-1-i])-'a';
            for (int x =l+1;x<=r; x++) used[x] = true;//basically mark the characters used for every pair 
        }
        int ans =0;
        for(int x=0;x<26;x++) ans+=used[x];
        cout<<ans<<"\n";
    }
}