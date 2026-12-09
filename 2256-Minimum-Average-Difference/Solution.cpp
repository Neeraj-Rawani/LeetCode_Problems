class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;

        for(int x : nums)
            total += x;

        long long left = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        int n = nums.size();

        for(int i = 0; i < n; i++) {
            left += nums[i];

            long long right = total - left;

            long long a = left / (i + 1);

            long long b = (i == n-1)
                          ? 0 : right / (n-i-1);

            long long diff = abs(a-b);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
// helo