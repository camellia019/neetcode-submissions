class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        unordered_map<char, int> s_;
        unordered_map<char, int> t_;

        for (int i = 0; i < s.length(); i++){
            s_[s[i]]++;
            t_[t[i]]++;
        }

        return s_ == t_;
    }
};
