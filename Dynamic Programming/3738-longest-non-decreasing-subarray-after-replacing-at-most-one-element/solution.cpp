/*class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans=INT_MIN;
        int n=nums.size();
        if(nums.size()==1) return 1;
        int prev=nums[0];
        int temp=1;
        for(int i=1;i<n;i++)
        {
                if(nums[i]>=nums[i-1])
                    temp++;
                else temp=1;
                ans=max(ans,temp);
        }
        return ans!=n?ans+1:ans;

    }
};*/

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans=1;
        int n=nums.size();
        if(nums.size()==1) return 1;
        vector<int>left(n,1),right(n,1);
        for(int i=1;i<n;i++)
        {
            if(nums[i-1]<=nums[i])  left[i]=left[i-1]+1;
        }
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i+1]>=nums[i]) right[i]=right[i+1]+1;

        }
        for(int i=0;i<n;i++)
        {
            ans=max(ans,left[i]);
            ans=max(ans,right[i]);
        }
        ans=max(ans,right[1]+1);
        ans=max(ans,left[n-2]+1);
        for(int i=1;i<n-1;i++)
        {
            if(nums[i-1]<=nums[i+1]) ans=max(ans,left[i-1]+right[i+1]+1);
            else ans=max({ans,left[i-1]+1,right[i+1]+1});
        }
        return ans;
    }
};
