class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int m = n + 1;

        if (n <= 2) return n;

        // 1. Construct difference array
        vector<double> d(m, NAN);

        for (int j = 1; j < n; j++) {
            d[j] = (double)nums[j] - nums[j - 1];
        }

        vector<int> left(m, 1), right(m, 1);

        // 2. Construct prefix array
        for (int j = 1; j < m; j++) {
            if (d[j] == d[j - 1]) {
                left[j] = left[j - 1] + 1;
            }
        }

        // 3. Construct suffix array
        for (int j = m - 2; j >= 0; j--) {
            if (d[j] == d[j + 1]) {
                right[j] = right[j + 1] + 1;
            }
        }

        // 4. Extend the longest existing streak
        int ans = *max_element(left.begin(), left.end()) + 1;

        // 5. Try connecting both sides
        for (int j = 1; j < n - 1; j++) {
            double s = d[j] + d[j + 1];

            // Replacement must be an integer
            if (fmod(s, 2) != 0) continue;

            double diff = s / 2;

            int l = 0;
            int r = 0;

            if (d[j - 1] == diff) {
                l = left[j - 1];
            }

            if (d[j + 2] == diff) {
                r = right[j + 2];
            }

            ans = max(ans, l + 2 + r);
        }

        // Convert number of differences to number of elements
        return min(ans, n - 1) + 1;
    }
};