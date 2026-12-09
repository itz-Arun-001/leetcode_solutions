class Solution {
public:
    int countSubstrings(string s) {
            int n=s.size();
            int ans=0,l,r;
            for(int i=0;i<n;i++)
            {
                l=i;
                r=i;
                while(l>=0&&r<n)
                {
                    if(s[l]==s[r]){
                     ans++;
                    l--;
                    r++;
                    }
                    else break;

                }
                l=i;
                r=i+1;
                while(l>=0&&r<n)
                {
                    if(s[l]==s[r]) {
                        ans++;
                        l--;
                        r++;
                    }
                    else break;

                }
            }
        return ans;
    }
};
