class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen_nums;

        for(int i = 0; i < nums.size(); i++) {
            int current_iterated_num = nums[i];

            int difference = target - current_iterated_num;

            if(seen_nums.contains(difference)) {
                int prev_indices = seen_nums[difference];

                if(prev_indices > i) {
                    return {i, prev_indices};
                } else {
                    return {prev_indices, i};
                }
            }

            if(!seen_nums.contains(current_iterated_num)) {
                seen_nums[current_iterated_num] = i;
            }
        }

        return {};
    }
};
