class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        unordered_map<char, int> seen_char_map;

        for(int i = 0; i < s.length(); i++) {
            char current_iterated_char = s[i];
            
            if(seen_char_map.contains(current_iterated_char)) {
                seen_char_map[current_iterated_char] += 1;
            } else {
                seen_char_map[current_iterated_char] = 1;
            }
        }

        for(int i = 0; i < t.length(); i++) {
            char current_iterated_char = t[i];

            if(!seen_char_map.contains(current_iterated_char)) return false;

            if(seen_char_map[current_iterated_char] >= 1) {
                seen_char_map[current_iterated_char] -= 1;
            } else {
                return false;
            }
        }

        return true;
    }
};
