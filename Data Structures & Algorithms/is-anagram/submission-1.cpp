class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> mpS;
        map<char, int> mpT;

        if (s.size() != t.size()) {
            return false;
        }

        for (int i = 0; i < s.size(); i++) {
            mpS[s[i]]++;
            mpT[t[i]]++;
        }

        return mpS == mpT;
    }
};
