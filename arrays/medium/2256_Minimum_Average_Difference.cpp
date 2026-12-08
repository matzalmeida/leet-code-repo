class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int N = nums.size();
        long long sum_left = 0;
        long long sum_right = 0;

        for (int i = 0; i < N; i++) {
            sum_right += nums[i];
        }

        int min_val = INT_MAX, ans;
        for (int i = 0; i < N; i++) {
            sum_left += nums[i];
            sum_right -= nums[i];
            int avg_left = sum_left / (i+1);
            int avg_right = N-1-i == 0 ? 0 : sum_right / (N-1-i);
            int avg_diff = abs(avg_left - avg_right);
            if (avg_diff < min_val) {
                ans = i;
                min_val = avg_diff;
            }
        }
        return ans;
    }
};
