#include <bits/stdc++.h>
using namespace std;



int binarySearchS(const vector<int>& arr, int target)
 {
    auto it = lower_bound(arr.begin(), arr.end(), target);
    auto it1 = upper_bound(arr.begin(), arr.end(), target);
     
    if(static_cast<int>(it1-it)==1)_
    if (it != arr.end() && *it == target)
        return static_cast<int>(it - arr.begin());
    else
      return static_cast<int>(it1-arr.begin())-1;
    return -1;
}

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

        vector<int> a(n);

        for(int i=0;i<n;i++)
        cin>>a[i];
        
        vector<int> b=a;

        sort(a.begin(), a.end());
       
        for(int i=0;i<n;i++)
        {
            int index=binarySearchS(a,b[i]);
            
        }
        cout<<"\n";
        
    }
    
}


//incomplete+wrong logic try again  later dp dp 