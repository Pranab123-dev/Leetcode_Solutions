class Solution {
public:
    double myPow(double x, int n) {
        long long binaryform = n;
        if (binaryform < 0) {
            binaryform = -binaryform;
        }
        double ans = 1;
        while (binaryform > 0) {
            if (binaryform % 2 == 1) {
                ans *= x;
            }
            x *= x;
            binaryform /= 2;
        }
        if (n < 0) {
            return 1 / ans;
        }
        return ans;
    }
};