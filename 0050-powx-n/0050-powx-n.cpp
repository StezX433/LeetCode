class Solution {
public:
    double myPow(double x, int n) {
        long long t = n;
        if(t < 0) t = -t;
        double ans = 1;
        while(t > 0) {
            if(t % 2 == 1) ans = ans * x;
            x = x * x;
            t = t / 2;
        }
        if(n < 0) return 1/ans;
        return ans;
    }
};
