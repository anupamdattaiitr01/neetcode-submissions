class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n ==0) return n;
        unordered_map <int, int> mpp;
        for (int i =0;i<n;i++) mpp[nums[i]]++;
        int ans =1;
        for (auto it: mpp)
        {
            int num = it.first;
            int cnt=1;
            if (mpp.find (num -1) == mpp.end())
            {
                while (mpp.find (num+1) != mpp.end())
                {
                    cnt++;
                    num++;
                }
            }

            ans = max (ans, cnt);
        }

        return ans;
    }
};
