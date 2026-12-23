class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>mp(26,0);
        int cnt=0;
        for(char a:s)
        {
            if(mp[a-'a']==0) cnt++;
            mp[a-'a']++;
        }
        if(cnt<=k) return 0;
        int ans=0;
        sort(mp.begin(),mp.end());
        for(int i=0;i<26;i++)
        {
            if(mp[i]==0) continue;
            if(cnt==k) break;
            ans+=mp[i];
            cnt--;

        }
        return ans;

    }
};
