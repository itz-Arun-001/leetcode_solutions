class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]=i;
        }
        int a,b,idx;
        for(auto &x:operations)
        {
            a=x[0];
            b=x[1];
            idx=mp[a];
            nums[idx]=b;
            mp.erase(a);
            mp[b]=idx;
        }
        return nums;

    }
};
