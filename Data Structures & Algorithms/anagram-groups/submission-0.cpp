class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for(int i = 0; i < strs.size(); i++) {
            int arr[26] = {};

            for (auto &j: strs[i]) {
                arr[j - 'a']++;
            }

            string key = "";

            key = arr[0];

            for (int j = 1; j < 26; j++) {
                key += ",";
                key += to_string(arr[j]);
            }

            mp[key].push_back(strs[i]);
        }

        vector<vector<string>> ans;

        for (auto k: mp) {
            ans.push_back(k.second);
        }

        return ans;
    }
};
