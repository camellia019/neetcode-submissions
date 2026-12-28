class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> words;

        for (const auto& s : strs){
            string sortedKey = s;
            sort(sortedKey.begin(), sortedKey.end());
            words[sortedKey].push_back(s);
        }

        vector<vector<string>> res;

        for (auto& pairs : words){
            res.push_back(pairs.second);
        }

        return res;
    }
};
