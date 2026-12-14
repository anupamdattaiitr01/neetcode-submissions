class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector <int>> ans;
        for (int i =0;i<n-2;i++)
        {
            if (i >0 && nums[i] == nums[i-1]) continue;
            int l = i+1, r = n-1;
            while (l < r)
            {
                if (nums[i] + nums[l] + nums[r] ==0)
                {
                    vector <int> tmp = {nums[i], nums[l], nums[r]};
                    ans.push_back(tmp);
                    while (l+1 < n && nums[l] == nums[l+1]) l++;  
                    l++;
                    r--;
                }
                else if (nums[i] + nums[l] + nums[r] > 0) r--;
                else l++;

            }

            // cout << l << " " << r << endl;
        }

        // vector <vector <int>> ans;
        // for (auto &it: st) ans.push_back(it);
        return ans;
    }
};
