class Solution {
    /**
     * @param {string} s
     * @param {string} t
     * @return {boolean}
     */
    isAnagram(s, t) {
        if(s.length !== t.length) return false;

        const obj = {};
        for(let i = 0; i < s.length; i++) {
            const char = s[i];

            if(obj[char]) {
                obj[char] += 1;
            } else {
                obj[char] = 1;
            }
        }

        for(let i = 0; i < t.length; i++) {
            const char = t[i];

            if(obj[char] >= 1) {
                obj[char] -= 1;
            } else {
                return false;
            }
        }

        return true;
    }
}
