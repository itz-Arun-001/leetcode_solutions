class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_map<string,int>dd,vis;
        for(string s:deadends)
        {
            dd[s]=1;
        }
        if(target=="0000") return 0;
        if(dd.count("0000")==1) return -1;
        if(dd.count(target)==1) return -1;
        queue<string>q;
        //int inc;
        string temp;
        int cnt=0;
        vis["0000"]=1;
        q.push("0000");
        string s;
        int sz;
        while(!q.empty())
        {
            
            sz=q.size();
            for(int k=0;k<sz;k++)
            {
                s=q.front();
                q.pop();
                if(s==target) return cnt;
                for(int i=0;i<4;i++)
                {
                    for(int j=0;j<2;j++)
                    {
                        temp=s;
                        if(j==0)
                        {
                            
                            if(temp[i]=='9')
                                temp[i]='0';
                            else temp[i]+=1;
                            if(dd[temp]==1||vis[temp]==1) continue;
                            vis[temp]=1;
                            q.push(temp);


                        }
                        else{
                            if(temp[i]=='0')
                                temp[i]='9';
                            else temp[i]-=1;
                            if(dd[temp]==1||vis[temp]==1) continue;
                            vis[temp]=1;
                            q.push(temp);
                        }
                    }
                }
            }
            cnt++;
        }
        return -1;
    }
};
