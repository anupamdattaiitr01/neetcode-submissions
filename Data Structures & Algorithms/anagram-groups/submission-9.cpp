class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n= strs.size();
        unordered_map <string , vector <string>> mpp;
        for (int i =0;i<n;i++)
        {
            string t = strs[i];
            string s = t;
            sort(t.begin(), t.end());
            mpp[t].push_back(s);
        }

        vector <vector <string>> ans;
        for (auto it: mpp)
        {
            ans.push_back(it.second);
        }

        return ans;
    }
};
