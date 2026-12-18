class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> groups;

        for(std::string& s: strs)
        {
            std::array<int, 26> count{};
            for (char ch : s)
            {
                count[ch - 'a']++; 
            }

            std::string key;
            key.reserve(26 * 3); // xx# * 26
            for (int c : count)
            {
                key += std::to_string(c) + '#';
            }

            groups[key].push_back(s);
        }

        vector<vector<string>> result;
        result.reserve(groups.size());
        for (auto& entry : groups)
        {
            result.push_back(std::move(entry.second));
        }

        return result;
    }
};
