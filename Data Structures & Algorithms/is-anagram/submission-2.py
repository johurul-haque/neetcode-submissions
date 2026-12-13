class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False

        has_seen = {}

        for char in s:
            if char in has_seen:
                has_seen[char] += 1
            else:
                has_seen[char] = 1
        
        for char in t:
            if char in has_seen and has_seen[char] > 0:
                has_seen[char] -= 1
            else:
                return False
        
        return True