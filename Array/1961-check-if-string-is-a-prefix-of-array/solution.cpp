class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string& x:words)
        {
            temp+=x;
            if(temp==s) return true;
        }    
        return false;
    }    
};
        
/*class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int m;
        int i=0,j=0;
        int tot=0;
        for(string a:words)
        {
            
            m=a.size();
            tot+=m;
            j=0;
            while(j<m&&i<n&&s[i]==a[j])
            {
                cout<<s[i];
                i++;j++;
            }
            if(j<m) return false;
            if(i==n) return true;
        }
        return tot>=n?true:false;
    }

};*/
