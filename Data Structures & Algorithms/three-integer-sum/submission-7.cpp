class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        set <vector <int>> st;
        for (int i =0;i<n-2;i++)
        {
            if (i >0 && nums[i] == nums[i-1]) continue;
            int l = i+1, r = n-1;
            while (l < r)
            {
                if (nums[i] + nums[l] + nums[r] ==0)
                {
                    vector <int> tmp = {nums[i], nums[l], nums[r]};
                    st.insert (tmp);
                    l++;
                    r--;
                }
                else if (nums[i] + nums[l] + nums[r] > 0) r--;
                else l++;
            }
        }

        vector <vector <int>> ans;
        for (auto &it: st) ans.push_back(it);
        return ans;
    }
};
