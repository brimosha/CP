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

        vector<int> arr(n);
        int counter1=0;
        int counter2=0;
        int sum=0;
        for(int i=0;i<n;i++)
        {
           cin>>arr[i];
           sum+=arr[i];
        }
        for(int i=0;i<n;i++)
        {
          if(arr[i]==1)
          counter1++;
          else
          break;  
        }
        for(int i=0;i<n;i++)
        {
          if(i>0 && i<n-1 && arr[i]==1)
          counter2++; 
        }
        if(counter1==n)
            cout<<"-1\n";
        else if(counter2==n-2)
        {
        cout<<(sum-(n-1))<<"\n";
        }
        else
        cout<<(sum-1)<<"\n";
    }
}
