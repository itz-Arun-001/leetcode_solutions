class Solution {
public:
    int bulbSwitch(int n) {
        int ans=0;
        long long i=1;
        while(i<=n)
        {
            if(i>n) break;
            if(1LL*i*i<=n) ans++;
            i++;
        }
        return ans;
    }
};
