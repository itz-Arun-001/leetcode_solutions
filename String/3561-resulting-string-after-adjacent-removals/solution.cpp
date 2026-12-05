class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        string ans="";
        for( char c: s)
        {
            if(st.empty())
                st.push(c);
            else{
                if(st.top()-c==1||st.top()-c==-1||st.top()-c==25||st.top()-c==-25)
                    st.pop();
                else st.push(c);
            }
        }
        while(!st.empty())
        {
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
