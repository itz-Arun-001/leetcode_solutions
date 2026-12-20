class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=1) return n;
        vector<int>left(n,1),right(n,1);
        vector<long long>ld(n,0),rd(n,0);
        ld[1]=(long long)nums[1]-nums[0];
        left[1]=2;
        for(int i=2;i<n;i++)
        {
            ld[i]=(long long)nums[i]-nums[i-1];

            if(ld[i]==ld[i-1])
                left[i]=left[i-1]+1;
            else
                left[i]=2;
        }
        rd[n-2]=(long long)nums[n-1]-nums[n-2];
        right[n-2]=2;
        for(int i=n-3;i>=0;i--)
        {
            rd[i]=(long long)nums[i+1]-nums[i];
            if(rd[i]==rd[i+1])
                right[i]=right[i+1]+1;
            else
                right[i]=2;
        }
        int ans=2;
        for(int i=0;i<n;i++)
        {
            ans=max(ans,left[i]);
            ans=max(ans,right[i]);
        }
        ans=max(ans,right[1]+1);
        ans=max(ans,left[n-2]+1);
        for(int i=1;i<n-1;i++)
        {
            ans=max(ans,left[i-1]+1);
            ans=max(ans,right[i+1]+1);
        }
        for(int i=1;i<n-1;i++)
        {
            long long diff=(long long)nums[i+1]-nums[i-1];
            if(diff%2==0)
            {
                long long d=diff/2;
                int l=1,r=1;
                if(i>=2 && ld[i-1]==d)
                    l=left[i-1];
                if(i+2<n && rd[i+1]==d)
                    r=right[i+1];
                ans=max(ans,l+1+r);
            }
        }
        return min(ans,n);
    }
};
