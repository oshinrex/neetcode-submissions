class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> char_map = {};
        for (int i = 0; i < s.size(); i++) {
            if (char_map.contains(s[i])) {
                char_map[s[i]] += 1;
            } else {
                char_map[s[i]] = 1;
            }
        }

        for (int i = 0; i < t.size(); i++) {
            if (char_map.contains(t[i]) and char_map[t[i]] != 0) {
                char_map[t[i]] -= 1;
            } else {
                return false;
            }
        }
        
        return true;
    }
};
