class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // get a vector of map of each frequancy and add each of them to another map with the key as the first map and the value is the indecie
        vector<map<char, int>> freq;
        map<map<char, int>, vector<int>> grouped;

        for (auto i: strs) {
            freq.push_back({});
            for (auto j: i) {
                freq[freq.size() - 1][j]++;
            }
        }

        for (int i = 0; i < freq.size(); i++) {
            grouped[freq[i]].push_back(i);
        }

        vector<vector<string>> ans;
        for (auto i: grouped) {
            ans.push_back({});
            for (auto j: i.second) {
                ans[ans.size() - 1].push_back(strs[j]);
            }
        }
        return ans;
    }
};
