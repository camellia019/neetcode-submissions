class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> words;
        for (const auto& s : strs){
            string sorted = s;
            sort(sorted.begin(), sorted.end());
            words[sorted].push_back(s);
        }

        vector<vector<string>> res;
        for (auto& pairs: words){
            res.push_back(pairs.second);
        }

        return res;
    }
};
