#include<unordered_map>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(!nums.size()) return false;
        
        unordered_map<int, int> seen;

        seen[nums[0]] = 1;

        bool flag = false;
        for(int i = 1; i < nums.size(); i++) {
            if(seen[nums[i]] >= 1) {
                flag = true;
                break;
            };

            seen[nums[i]] = 1;
        }

        return flag;
    }
};