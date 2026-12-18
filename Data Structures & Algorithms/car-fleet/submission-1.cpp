class Solution {
public:
    int carFleet(int t, vector<int>& p, vector<int>& s) {
        vector<pair<int,double>> v;
        for(int i=0;i<p.size();i++)
        {
            double time=(double)(t-p[i])/s[i];
            v.push_back({p[i],time});
        }

        sort(v.begin(),v.end(),[](auto &a,auto &b){
            return a.first>b.first;
        });

        double maxtime=0;
        int fleet=0;

        for(auto[pos,time]:v)
        {
            if(time>maxtime) 
            {
                maxtime=time;
                fleet++;
            }
        }
        return fleet;
    }
};
