class Solution {
public:
    vector <int> sz;
    string encode(vector<string>& strs) {
        sz.clear();
        int n = strs.size();
        string ans = "";
        for (int i =0;i<n;i++)
        {
            ans += strs[i];
            sz.push_back (strs[i].size());
        }

        return ans;
    }

    vector<string> decode(string s) {
        int n = s.length();
        vector <string> ans;
        int ind =0;
        // for (auto it: sz) cout << it << " ";
        // cout << endl;
        for (int i =0;i<sz.size();i++)
        {
            int l = ind;
            int r = ind + sz[i];
            string t ="";
            for (int j = l;j<r;j++)
            {
                t += s[j];
            }
            ans.push_back(t);
            ind += sz[i];
        }

        return ans;
    }
};
