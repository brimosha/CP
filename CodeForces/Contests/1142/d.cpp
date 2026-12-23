#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while (t--)
    {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;

        int lastl =-1;
        for(int i=0;i<n;i++)
            if(s[i]=='l') lastl=i;

        int prefo =0;
        int ans =0;

        for(int i=0;i<n-1;i++)
        {
            if (i>=1)
            {
                int w = (s[i] !='w')?1:0;
                int l = (i<l)?0:1;
                int rem = k-w-l;

                if(rem>=0)
                {
                    int onum= min(i,prefo+rem);
                    if (onum>=1)
                        ans = max(ans,onum+2);
                }
            }

            if(s[i] == 'o') pref_o++;
        }
        cout<<ans<<"\n";
    }
}