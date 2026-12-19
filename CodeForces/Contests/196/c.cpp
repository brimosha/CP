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
        int n;
        cin>>n;

        int bit = 30;
        while (bit >= 0)
        if (((n>>bit)&1)==1)
        break;
        else
        bit--;
        

        int x =0;
        for (int i=1;i<=n;i++)
        x ^=i;

        vector<int> a(n, 0);

        for (int j=bit+1;j>=1;j--)
        {
          int p=1<<(j-1);
            if (((x>>j)&1)==0)
            {
                a[p-1]=1;
                x^=(3*p);  
            }
        }

        for (int i=0;i<n;i++)
        cout << a[i] << " ";
        cout << "\n";
    }
}