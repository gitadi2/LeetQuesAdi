// Binary Search + GCD + LCM + Inclusion-Exclusion

class Solution {
public:
    // Calculate LCM safely to avoid Overflow
    long long getLCM(long long a,long long b,long long limit){
        long long g=__gcd(a,b);
        a=a/g;

        if(a>limit/b){
            return limit+1;
        }
        return a*b;
    }
    // Count numbers divisible by a, b or c
    long long fun(long long mid,int a,int b,int c){
        long long lcm1=getLCM(a,b,mid);
        long long lcm2=getLCM(b,c,mid);
        long long lcm3=getLCM(a,c,mid);
        long long lcm4=getLCM(lcm1,c,mid);

        long long cnt=mid/a+mid/b+mid/c;
        cnt-=mid/lcm1;
        cnt-=mid/lcm2;
        cnt-=mid/lcm3;
        cnt+=mid/lcm4;

        return cnt;
    }
    int nthUglyNumber(int n,int a,int b,int c) {
        long long low=1;
        long long high=1LL*min({a,b,c})*n;

        // Binary Search
        while(low<high){
            long long mid=low+(high-low)/2;
            long long cnt=fun(mid,a,b,c);

            if(cnt>=n){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        return (int)low;
    }
};