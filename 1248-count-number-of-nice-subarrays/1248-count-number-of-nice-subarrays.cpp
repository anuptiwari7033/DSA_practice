class Solution {
public:
      int atMostOdd(vector<int>& nums, int k) {
        if (k < 0) return 0;

        int left = 0;
        int oddCount = 0;
        int count = 0;

        for (int right = 0; right < static_cast<int>(nums.size()); ++right) {
            oddCount += (nums[right] & 1);

            while (oddCount > k) {
                oddCount -= (nums[left] & 1);
                ++left;
            }

            // All subarrays ending at `right` with start in [left, right] are valid.
            count += (right - left + 1);
        }

        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMostOdd(nums, k) - atMostOdd(nums, k - 1);
    }
};