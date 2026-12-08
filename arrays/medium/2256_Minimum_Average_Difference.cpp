class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int N = nums.size();
        long long sum_left = 0;
        vector<long long> sum_right(N, 0);

        for (int i = 1; i < N; i++) {
            sum_right[N-1-i] += sum_right[N-i] + nums[N-i];
        }

        int min_val = INT_MAX, ans;
        for (int i = 0; i < N; i++) {
            sum_left += nums[i];
            int avg_left = sum_left / (i+1);
            int avg_right = N-1-i == 0 ? 0 : sum_right[i] / (N-1-i);
            int avg_diff = abs(avg_left - avg_right);
            if (avg_diff < min_val) {
                ans = i;
                min_val = avg_diff;
            }
        }
        return ans;
    }
};
