class Solution {
public:

bool sol(int ind,string &s,set<string> &st,vector<int> &dp)
{
    //base case...
    if(ind==s.size()) return true;
    if(dp[ind]!=-1) return dp[ind];

    string temp="";

    for(int i=ind;i<s.size();i++)
    {
        temp+=s[i];

        if(st.find(temp)!=st.end())
        {
            if(sol(i+1,s,st,dp)) return dp[ind]=true;
        }
    }

    return dp[ind]= false;
}
    bool wordBreak(string s, vector<string>& dict) {
        set<string> st(dict.begin(),dict.end());
        vector<int> dp(s.size(),-1);

        return sol(0,s,st,dp);
    }
};
