class Solution {
public:
    const long long MOD=1e9+7;

    // -- Binary Exponentiation --
    long long power(long long a,long long b) {
        long long ans=1;

        while (b>0) {
            if (b&1) {
                ans=(ans*a)%MOD;
            }
            a=(a*a)%MOD;
            b>>=1;
        }
        return ans;
    }
    int countValidStrings(int n,int k) {
        // -- Applying the Mathematical Formula --
        long long x = power(26,k);
        long long y = power(25,n-k);

        return (x*y)%MOD;
    }
};