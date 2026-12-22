class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n+1,1);
        for(int i=0;i<n;i++)
        {
            if(nums[i]>0 && nums[i]<=n )
            {
                ans[nums[i]]=0;
            }
        }
        int i=0;
        while(i<ans.size())
        {
            if(ans[i]==1 && i>0)return i;
            i++;
        }
        return i;
    }
};