class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        has_seen = defaultdict(list)

        for s in strs:
            key = [0] * 26

            for char in s:
                key[ord(char) - ord("a")] += 1
            
            has_seen[tuple(key)].append(s)
        
        return list(has_seen.values())