class Solution {
public:

void sol(int ind,vector<int> &nums,vector<vector<int>> &ans,vector<int> &temp)
{
    int n=nums.size();
    //base case...
    if(ind==n)
    {
        ans.push_back(temp);
        return;
    }

    //include the current element...
    temp.push_back(nums[ind]);
    sol(ind+1,nums,ans,temp);

    temp.pop_back();
    sol(ind+1,nums,ans,temp);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>> ans;
        vector<int> temp;

        sol(0,nums,ans,temp);

        return ans;


    }
};
