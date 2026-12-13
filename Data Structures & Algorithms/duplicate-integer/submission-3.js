class Solution {
    /**
     * @param {number[]} nums
     * @return {boolean}
     */
    hasDuplicate(nums) {
        const hasSeen = {};

        for(let i = 0; i < nums.length; i++) {
            if(hasSeen[nums[i]] === undefined) {
                hasSeen[nums[i]] = 0;
            } else {
                hasSeen[nums[i]]++;
            }

            if(hasSeen[nums[i]] > 0) {
                return true;
            }
        }

        return false;
    }
}
