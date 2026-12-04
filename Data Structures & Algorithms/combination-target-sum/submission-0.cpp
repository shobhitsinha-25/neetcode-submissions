class Solution {
    void sol(int ind,int currsum,vector<int> &nums,int target,vector<vector<int>> &ans,vector<int> &temp)
    {
        int n=nums.size();
        if(ind>=n) return;
        if(currsum>target) return;
        if(currsum==target)
        {
            ans.push_back(temp);
            return ;
        }
        temp.push_back(nums[ind]);
        
        sol(ind,currsum+nums[ind],nums,target,ans,temp);

        temp.pop_back();

        sol(ind+1,currsum,nums,target,ans,temp);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n=nums.size();

        vector<vector<int>> ans;
        vector<int> temp;

        sol(0,0,nums,target,ans,temp);
        return ans;
    }
};
