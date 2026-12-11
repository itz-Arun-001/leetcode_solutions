class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        long long ans=(1LL*k*(k+1))/2;
        long long cur=k;
        int n=nums.size();
        set<int>st(nums.begin(),nums.end());
        for(int x:st) 
        {
            if(x<=cur) {
                cur++;
                ans=ans-x+cur;
            } 
            else {
                break;
            }
        }
        return ans;
    }

};
