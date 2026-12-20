class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> ump;
        for (const string& str : strs) {
            string copy = str;
            sort(copy.begin(), copy.end());
            ump[copy].push_back(str);
        }
        vector<vector<string>> result;
        for (auto [_, res] : ump)
            result.push_back(res);
        return result;
    }
};
