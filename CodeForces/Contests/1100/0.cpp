#include <bits/stdc++.h>
using namespace std;

int perm(string s)
{
    if (s.length()>1)
    {
    string s1=s.substr(1);
    string s2=s.substr(0,1)+s.substr(2);

    if(s1==s2)
    return (1+perm(s1));
    else
    return(1+perm(s1)+perm(s2));
    }
    if(s.length()==1)
    {
        return 1;
    }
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

        string s;
        cin>>s;

        cout<<perm(s)<<"\n";
    }
}

//UNSOLVED:I have to deal with repeat combinations appearing further in different substrings.
//DP Try after learning