#include <vector>
#include <unordered_map>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> um;
        int size = nums.size();

        for (int i = 0; i < size; i++) {
            // checks if number already exists
            if (um.count(nums[i])) {      
                // checks current value of they key's position
                if (i - um[nums[i]] <= k) {
                    return true;
                }
            }

            // element is associated with array's index value
            um[nums[i]] = i;
        }
       
        return false;
    }
};