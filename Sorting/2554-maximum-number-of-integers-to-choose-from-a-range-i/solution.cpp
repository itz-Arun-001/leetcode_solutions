class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int>st;
        for(int& x:banned)
        {
            if(x<=n)
                st.insert(x);
        }
        int curs=0,cnt=0;
        for(int i=1;i<=n;i++)
        {
            if(st.count(i)==0&&curs+i<=maxSum)
            {
                curs+=i;
                cnt++;
            }
            else if(curs+i>maxSum)
                break;
        }
        return cnt;
    }
};
