class Solution {
public:
int atMostK(std::vector<int>& nums, int k) {
        if (k <= 0) return 0;
        
        std::unordered_map<int, int> count;
        int left = 0;
        int result = 0;

        for (int right = 0; right < nums.size(); ++right) {
            // Include the current element in the window
            if (count[nums[right]] == 0) {
                k--; // New distinct element found
            }
            count[nums[right]]++;

            // If distinct elements exceed k, shrink the window from the left
            while (k < 0) {
                count[nums[left]]--;
                if (count[nums[left]] == 0) {
                    k++; // Removed a distinct element completely
                }
                left++;
            }

            // All subarrays ending at 'right' starting from any index between 'left' and 'right' are valid
            result += (right - left + 1);
        }

        return result;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMostK(nums, k) - atMostK(nums, k - 1);
    }
};