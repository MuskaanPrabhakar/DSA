class Solution {
public:
    typedef long long ll;
    ll ab, bc, ac, abc;
    ll county(ll n, ll a,ll b,ll c){
        ll count= n/a + n/b + n/c+ n/abc;
        count-=(n/ab+ n/bc+ n/ac);
        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab= lcm(1LL*a, 1LL*b);
        ac= lcm(1LL*a, 1LL*c);
        bc= lcm(1LL*c, 1LL*b);
        abc= lcm(1LL*ab, 1LL*c);
        ll l=1;
        ll r=n*1LL*min(a,min(b,c));
        ll result=2e9;
        while(l<=r){
            ll mid= (l+r)/2;
            if(county(mid,a,b,c)>=n){
                result=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        return result;
    }
};