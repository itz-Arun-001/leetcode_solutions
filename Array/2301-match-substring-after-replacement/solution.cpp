/*class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
        for(auto x:mappings)
        {
            mp[x[0]].insert(x[1]);
        }
        int a=s.size(),b=sub.size();
        string str="";
        bool flag=false;
        int cnt;
        // for ( auto& [x,y] : mp) {
        // cout<<x<< ": " <<y<< "\n";
        // }
        for(int i=0;i<=a-b;i++)
        {
            cnt=0;
            //str=s.substr(i,b);
            for(int j=0;j<b;j++)
            {
                if(s[i+j]!=sub[j]&&(!mp.count(sub[j])||!mp[sub[j]].count(s[i+j])))
                    break;
                else cnt++;
                cout<<cnt<<"  ";
            }
            cout<<endl;
            if(cnt==b){
                flag=true;
                break;
            }

        }
        return flag;
    }

};*/


class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n=s.size();
        int m=sub.size();
        bitset<5001> pos[256];
        for(int i=0;i<n;i++)
        {
            pos[(unsigned char)s[i]].set(i);
        }
        bitset<5001> valid[256];
        for(int c=0;c<256;c++)
        {
            valid[c]=pos[c];
        }   
        for(auto x:mappings)
        {   
            valid[(unsigned char)x[0]]|=pos[(unsigned char)x[1]];
        }
        bitset<5001> candidates;
        for(int i=0;i<=n-m;i++)
        {
            candidates.set(i);
        }    
        for(int j=0;j<m;j++)
        {
            candidates &= (valid[(unsigned char)sub[j]] >> j);
        }   
        return candidates.any();
    }
};
