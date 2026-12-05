class Solution {
public:
    int trap(vector<int>& height) {
        stack <int> s;
        int n=height.size();
        vector<int> lefmax(n);
        vector <int> rigmax(n);

        int k=0;
        for(int i=0;i<n;i++){
            k=max(k,height[i]);
            lefmax[i]=k;
        }
        k=0;
        for(int i=n-1;i>=0;i--){
            k=max(k,height[i]);
            rigmax[i]=k;
        }

        int ans=0;
        for(int i=0;i<n;i++){
            ans+=min(rigmax[i],lefmax[i])-height[i];
        }

        return ans;
    }
};
