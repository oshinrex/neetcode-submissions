class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp = {};
        for (string s : strs) {
            string original = s;
            sort(s.begin(), s.end());
            if (mp.contains(s)) {
                mp[s].push_back(original);
            } else {
                mp[s] = {original};
            }
        }

        vector<vector<string>> res = {};

        for (auto& [key, value] : mp) {
            res.push_back(value);
        }

        return res;
    }
};
