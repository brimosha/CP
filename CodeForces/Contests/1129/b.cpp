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

      int minn=INT_MAX;
      for(int i=0;i<n;i++)
      {
        int x;
        cin>>x;
        minn=min(x,minn);
      }

      if(minn<n)
      cout<<n<<"\n";
      else
      cout<<"0\n";

    }
}