#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> ar(n);
        for (int i = 0;i<n; i++)
        {
            int x;
            cin>>x;
            ar[i]=1LL<<x;
        }
        sort(ar.rbegin(), ar.rend()); 

        long long a=0,b=0;
        for (int i =0;i<n;i++) 
        {
            if (a<=b) 
            a+=ar[i];
            else 
            b+=ar[i];
        }
        cout << a*b << "\n";
    }
}
/*senior sort(v.rbegin(), v.rend());
 
    int n1 = 0, n2 = 0;
    for(int x : v) {
        if(n1 > n2) swap(n1, n2);
        n1 += x;
    }
*/
 