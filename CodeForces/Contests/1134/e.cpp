#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while (t--) 
    {
        int n,k;
        cin>>n>>k;
        vector<int> a(n+1); //1 indexed
        for (int i =1;i<=n;i++) cin>>a[i];

        int total = 0; //just the parity
        int window = 0;  // adding to ai whatever is neccesary
        for (int i=n;i>=1;i--) 
        {
            a[i] =(a[i]+window)%2;//add and take parity coz big num
            total +=a[i];
            window +=a[i];//add to the left elements
            if (i + k <= n) window -=a[i + k];//i+k is far from i-1 so it cannot be in the window
        }
        cout<<(total%2?"Alice":"Bob")<<"\n";
    }
}