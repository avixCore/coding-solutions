class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        for (int x : nums) total += x;

        long long left = 0, best = LLONG_MAX;
        int answer = 0, n = nums.size();
        for (int i = 0; i < n; ++i) {
            left += nums[i];
            long long leftAvg = left / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (total - left) / (n - i - 1);
            long long diff = llabs(leftAvg - rightAvg);
            if (diff < best) {
                best = diff;
                answer = i;
            }
        }
        return answer;
    }
};
