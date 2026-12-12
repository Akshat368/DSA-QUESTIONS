class Solution {
public:
    int countPartition(vector<int>& nums, int maxSum) {
        int parts = 1;
        long long curSum = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (curSum + nums[i] <= maxSum) {
                curSum += nums[i];
            } else {
                parts += 1;
                curSum = nums[i];
            }
        }
        return parts;
    }

    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (countPartition(nums, mid) > k) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return low;
    }
};