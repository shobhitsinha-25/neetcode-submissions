class Solution {
public:
    bool isHappy(int n) {
        set<int> st;

        int num=n;

        while(num!=1)
        {
            if(st.find(num)!=st.end()) return false;

            st.insert(num);

            int x=num;
            int sum=0;
            while(x>0)
            {
                int digit=x%10;
                sum+=digit*digit;
                x=x/10;
            }
            num=sum;
        }

        return true;
    }
};
