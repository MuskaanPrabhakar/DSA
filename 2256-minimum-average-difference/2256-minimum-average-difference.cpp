class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;

        for(int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }

        long long k = 0;
        long long avg = LLONG_MAX;
        int ind = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            k += nums[i];

            long long left = k / (i + 1);

            long long right = 0;
            if(i != n - 1) {
                right = (sum - k) / (n - i - 1);
            }

            long long cmp = abs(left - right);

            if(cmp < avg) {
                avg = cmp;
                ind = i;
            }
        }

        return ind;
    }
};