#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;
#define endl  '\n' 
#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed,ios::floatfield);
#define pi acos(-1)
#define pb push_back
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define mem(a,b) memset(a,b,sizeof(a))
#define lb lower_bound
#define ub upper_bound
#define f first
#define s second
#define srt(a) sort(a.begin(),a.end())
#define rev(a) reverse(a.begin(),a.end())
#define setbit(x, k) (x |= (1LL << k))
#define clearbit(x, k) (x &= ~(1LL << k))
#define checkbit(x, k) (x & (1LL << k))
#define cel(a,b) ((a+b-1)/b)
#define ok(ans) (ans)? cout <<"YES\n":cout <<"NO\n"
const int M=1e9+7;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ordered_set tree<ll, null_type,less_equal<ll>, rb_tree_tag,tree_order_statistics_node_update>
ll gcd ( ll a, ll b ) { return __gcd ( a, b ); }
ll lcm ( ll a, ll b ) { return a * ( b / gcd ( a, b ) ); }
ll power(ll a, ll b){ll ans=1;while(b) {if(b&1) ans=(ans*a)%M;a=(a*a)%M;b>>=1;}return ans;}
ll countbits(ll number) {return (ll)log2(number)+1;}
const int inf = 2000000000;
const ll infl = 1000000000000000000;
int dx[] = {0, 0, +1, -1, +1, +1, -1, -1};
int dy[] = {+1, -1, 0, 0, +1, -1, +1, -1};

string a,b;
int n;
int dp[10][5];
int solve(int i, int st)
{
    if(i==n || st==0) return 0;
    if(dp[i][st]!=-1) return dp[i][st];
    int x=a[i]-'0';
    int y=b[i]-'0';
    int res=INT_MAX;
    if(st==3)
    {
       for(int j=x;j<=y;j++)
       {
         if((j==x) && (j==y)) 
         {
            res=min(res,2+solve(i+1,3));
         }
         else if(j==x) res=min(res,1+solve(i+1,1));
         else if(j==y) res=min(res,1+solve(i+1,2));
         else res=min(res,solve(i+1,0));
       }
    }
    else if(st==2)
    {
       for(int j=y;j>=0;j--)
       {
         if(j==y) res=min(res,1+solve(i+1,2));
         else res=min(res,solve(i+1,0));
       }
    }
    else if(st==1)
    {
       for(int j=x;j<=9;j++)
       {
         if(j==x) res=min(res,1+solve(i+1,1));
         else res=min(res,solve(i+1,0));
       }
    }
    return dp[i][st]=res;
}
int main()
{
   optimize();
   int T;
   cin>>T;
   for(int tc=1;tc<=T;tc++)
   {
     int x,y;
     cin>>x>>y;
     a=to_string(x);
     b=to_string(y);
     n=a.size();
     mem(dp,-1);
     cout<<solve(0,3)<<endl;
   }
}