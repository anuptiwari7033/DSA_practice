class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int, int> prefix_counts;
        prefix_counts[0] = 1; // Base case for subarrays starting at index 0
        
        int current_sum = 0;
        int total_subarrays = 0;
        
        for (int num : nums) {
            current_sum += num;
            
            // Check if (current_sum - goal) has appeared before
            if (prefix_counts.find(current_sum - goal) != prefix_counts.end()) {
                total_subarrays += prefix_counts[current_sum - goal];
            }
            
            prefix_counts[current_sum]++;
        }
        
        return total_subarrays;
    }
};