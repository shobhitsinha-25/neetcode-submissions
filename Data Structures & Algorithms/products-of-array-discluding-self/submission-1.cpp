class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
/*
        vector<int> leftprod(n,1);
        vector<int> rightprod(n,1);
        vector<int> ans;

        for(int i=1;i<n;i++)
        {
            leftprod[i]=nums[i-1]*leftprod[i-1];
        }

        for(int i=n-2;i>=0;i--)
        {
            rightprod[i]=nums[i+1]*rightprod[i+1];
        }

        for(int i=0;i<n;i++)
        {
            ans.push_back(leftprod[i]*rightprod[i]);
        }

        return ans;
    }
*/
    vector<int> ans(n,1);

for(int i=1;i<n;i++)
{
    ans[i]=ans[i-1]*nums[i-1];
}

int rightprod=1;

for(int i=n-1;i>=0;i--)
{
    ans[i]*=rightprod;
    rightprod=rightprod*nums[i];
}

return ans;
    
    }

};
