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

        vector<int> numbers(n);
        for(auto &x: numbers) cin>>x;

        vector<int> counterv(n,2);

        for(int i=0;i<n;i++)
        {
            int k=numbers[i];
            int counter=0;
            for(int j=0;j*j<=k;j++)
            {
                if(k%j==0)
                { 
                    counter++;
                    if(j!=k/j) counter++;//because divsors occur in pairs unless they dont wink
                }
            }
            counterv[i]=counter;
        }
    }
}
