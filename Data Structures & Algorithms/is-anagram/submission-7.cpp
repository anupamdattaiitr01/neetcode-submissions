class Solution {
public:
    bool isAnagram(string s, string t) {
        vector <int> hash1(26);
        vector <int> hash2(26);
        int n = s.length();
        int m = t.length();
        if (n != m) return false;
        for (int i =0;i<n;i++)
        {
            hash1[s[i] -'a']++;
            hash2[t[i] -'a']++;
        }

        bool pos = true;
        for (int i =0;i<26;i++)
        {
            if (hash1[i] != hash2[i]) 
            {
                pos = false;
                break;
            }
        }

        if (pos) return true;
        return false ;
    }
};
