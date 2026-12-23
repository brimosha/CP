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
        long long n, s;
        cin>>n>>s;

        long long a = (2*s +n - n*n)/(2*n);

        if (a<=0)
        {
            cout<<"-1\n";
            continue;
        }

        vector<long long> v(n);
        long long sum = 0;
        for (int i =0;i<n;i++)
        {
            v[i] = a+i;
            sum += v[i];
        }

        long long remain = s-sum;
        for (int i = n-1;remain>0;i--)
        {
            v[i]++;
            remain--;
        }

        for (int i = 0; i < n; i++)
            cout << v[i] << (i + 1 == n ? '\n' : ' ');
    }
}