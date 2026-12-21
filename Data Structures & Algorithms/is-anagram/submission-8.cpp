class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        unordered_map<char, int> counts = {};
        
        for (int i = 0; i < s.size(); i++) {
            counts[s[i]] += 1;
        }

        for (int i = 0; i < t.size(); i++) {
            if (!counts[t[i]]) {
                return false;
            }

            if (counts[t[i]] == 0) {
                return false;
            } else {
                counts[t[i]] -= 1;
            }
        }
        return true;
    }
};
