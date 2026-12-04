class Solution {
public:
void sol(int ind,vector<int> &nums,int target,vector<int> &temp,vector<vector<int>> &ans)
    {
        int n=nums.size();
        if(target==0)
        {
            ans.push_back(temp);
        }

        for(int i=ind;i<n;i++)
        {
            if(i>ind && nums[i]==nums[i-1]) continue;

            if(nums[i]>target) break;

            temp.push_back(nums[i]);
            sol(i+1,nums,target-nums[i],temp,ans);

            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> temp;

        sol(0,nums,target,temp,ans);
 
        return ans;
    }
};
