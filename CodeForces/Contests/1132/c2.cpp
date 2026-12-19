#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1000005;
vector<bool> prime(MAXN, true);
vector<int> primes;

void sieve() 
{
    prime[0] = false;
    prime[1] = false;
    for (int p = 2; p * p < MAXN; p++) 
    {
        if (prime[p])
        {
            for (int i = p * p; i < MAXN; i += p)
                prime[i] = false;
        }
    }
    
    for (int i = 2; i < MAXN; i++) 
    {
        if (prime[i]) primes.push_back(i);
    }
}

// first prime strictly greater than n (index into primes), or primes.size() if none
int nearestp(int n) 
{ 
    return upper_bound(primes.begin(), primes.end(), n) - primes.begin();
}

void primeseq(long long a, long long b)
{
    // k = 0
    if (a == b) 
    {
        cout << 0 << "\n";
        return;
    }

    // k = 1: one move works iff gcd(a, b) == 1  (gcd(a, b-a) == gcd(a, b))
    if (__gcd(a, b) == 1) 
    {
        cout << 1 << "\n" << b - a << "\n";
        return;
    }

    // k = 2 using your prime idea:
    // jump to a prime q > a (always legal, q is coprime to a),
    // then finish with b - q, legal iff q does not divide b
    for (int i = nearestp((int)a); i < (int)primes.size() && primes[i] < b; i++)
    {
        long long q = primes[i];
        if (b % q != 0)
        {
            cout << 2 << "\n" << q - a << " " << b - q << "\n";
            return;
        }
    }

    // no usable prime inside (a, b), so b - a is small.
    // dp over positions a..b: dist[j] = fewest moves to reach a + j,
    // a move i -> j is legal iff gcd(a+i, a+j) == 1
    int d = b - a;
    vector<int> dist(d + 1, INT_MAX), par(d + 1, -1);
    dist[0] = 0;
    for (int i = 0; i <= d; i++)
    {
        if (dist[i] == INT_MAX) continue;
        for (int j = i + 1; j <= d; j++)
        {
            if (__gcd(a + i, a + j) == 1 && dist[i] + 1 < dist[j])
            {
                dist[j] = dist[i] + 1;
                par[j] = i;
            }
        }
    }

    vector<long long> steps;
    for (int cur = d; cur != 0; cur = par[cur])
        steps.push_back(cur - par[cur]);
    reverse(steps.begin(), steps.end());

    cout << steps.size() << "\n";
    for (long long x : steps) cout << x << " ";
    cout << "\n";
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    sieve();
    
    int t;
    cin >> t;
    while (t--) 
    {
        long long a, b;
        cin >> a >> b;
        
        primeseq(a, b);
    }
}