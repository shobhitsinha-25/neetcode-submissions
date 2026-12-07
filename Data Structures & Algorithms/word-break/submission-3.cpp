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
        int n=s.size();
        set<string> st(dict.begin(),dict.end());
        //vector<int> dp(s.size(),-1);

        vector<bool> dp(n+1,false);

        dp[n]=true;


        //return sol(0,s,st,dp);

        for(int ind=n-1;ind>=0;ind--)
        {
            string temp="";

            for(int i=ind;i<s.size();i++)
            {
                temp+=s[i];

                if(st.find(temp)!=st.end())
                {
                    if(dp[i+1])
                    {
                        dp[ind]=true;
                        break;
                    }
                }
            }
        }

        return dp[0];
    }
};
