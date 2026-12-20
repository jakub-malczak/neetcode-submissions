class Solution {
public:
    bool isAnagram(string s, string t) {
        int mp[26] = { 0 };
        for (char c : s)
            mp[c - 'a']++;
        for (char c : t)
            mp[c - 'a']--;
        for (int count : mp)
            if (count)
                return false;
        return true;
    }
};
