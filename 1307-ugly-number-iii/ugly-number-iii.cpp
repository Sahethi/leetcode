class Solution {
public:
    long long uglyNumber(long long mid, long long a, long long b, long long c){
        long long ab = lcm(a,b);
        long long bc = lcm(b,c);
        long long ac = lcm(a,c);
        long long abc = lcm(ab, c);

        long long count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

        return count;
    }
    int nthUglyNumber(int n, int a, int b, int c) {        

        int left = 1;
        int right = 2e9;

        while(left < right){
            int mid = left + (right - left)/2;

            long long count = uglyNumber(mid, a, b, c);

            if(count < n){
                left = mid + 1;
            }else{
                right = mid;
            }
        }  

        return left;
    }
};