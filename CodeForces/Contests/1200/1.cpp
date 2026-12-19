#include <bits/stdc++.h>
using namespace std;

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    while(t--)
    {
        int n;
        cin>>n;

        vector<long long> v(n);
        int even=0;
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
            if((v[i]&1)==0)
            even++;
        }

        //notice that if the array contains number of diff parity ans=2 else if even but diff forms of even 4k+2/4k
        //then further 8k+2/8k+6 and so on
        //now ask the same question for odd 3k+1 or 3k so return 3;

        int minbit=0;
            for(int bit=0;bit<60;bit++)
            {
              for(int i=0;i<n;i++)
              {
                if(((v[i]>>bit)^1)==0)
                {
                minbit=bit;
                goto here;
                }
              }
            }
        here:
        if(even!=0)
        cout<<(2<<(minbit+1))<<"\n";
        else
        cout<<"3\n";
    }
}