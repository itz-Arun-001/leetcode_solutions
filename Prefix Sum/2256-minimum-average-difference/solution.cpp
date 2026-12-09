class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       long long  n=nums.size();
        long long  fsum=0,a,b;
        long long  bsum=accumulate(nums.begin(),nums.end(),0LL);
        long long idx=0,minval=LLONG_MAX;

        /*vector<long long >temp(n,0);
        for(long long  i=0;i<n;i++)
        {
            fsum+=nums[i];
            bsum-=nums[i];
            cout<<fsum<<" / "<<i+1<<"\n"<<bsum<<" / "<<n-i+1<<"\n";
            a=fsum/(i+1);
            if(i==n-1) b=0;
            else b=bsum/(n-i-1);
            temp[i]=abs(a-b);
        }
        for(long long x:temp) cout<<x<<"   ";
       long long idx=0,minval=temp[0];
        for(long long i=0;i<n;i++)
        {
            if(temp[i]<minval)
            {
                minval=temp[i];
                idx=i;
            }
        }*/
        for(long long i=0;i<n;i++)
        {
            fsum+=nums[i];
            bsum-=nums[i];
            a=fsum/(i+1);
            if(i==n-1) b=0;
            else b=bsum/(n-i-1);
            long long diff=llabs(a-b);
            if(diff<minval)
            {
                minval=diff;
                idx=i;
            }
        }
        return idx;
    }
};
