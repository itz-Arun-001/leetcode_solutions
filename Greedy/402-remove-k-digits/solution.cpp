class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<int>st;
        int n=num.size(),a;
        for(char c: num)
        {
            a=c-'0';
            while(!st.empty() && st.top()>a && k>0)
            {
                k--;
                st.pop();
            }
            st.push(a);
        }
        if(st.empty()) return "0";
        string s="";
        while(!st.empty())
        {
            s+=(st.top()+'0');
            st.pop();
        }
        n=s.size();
        reverse(s.begin(),s.end());
        int i=0;
        while(i<n)
        {
            if(s[i]=='0')
            {
                i++;
            }
            else break;
        }
        s=s.erase(0,i);
        while(k>0&&!s.empty())
        {
            s.pop_back();
            k--;
        }
        return s==""?"0":s;

    }
};
