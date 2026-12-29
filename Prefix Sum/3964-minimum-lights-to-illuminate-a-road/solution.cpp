class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>dif(n+1,0);
        int l,r;
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                l=max(0,i-lights[i]);
                r=min(n-1,i+lights[i]);
                dif[l]++;
                dif[r+1]--;
            }
        }
        vector<int>prefix(n+1,0);
        prefix[0]=dif[0];
        for(int i=1;i<n;i++)
        {
            prefix[i]=prefix[i-1]+dif[i];
        }
        int cnt=0;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(prefix[i]==0)
            {
                cnt++;
            }
            else{
                if(cnt>0)
                {
                    ans+=((cnt+2)/3);
                    cnt=0;
                }
            }
        }
        if(cnt>0){
            ans+=((cnt+2)/3);
            cnt=0;      
        }
        return ans;
        
    }
};
