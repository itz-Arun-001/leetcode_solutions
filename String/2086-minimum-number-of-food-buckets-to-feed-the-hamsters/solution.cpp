
class Solution {
public:
    int minimumBuckets(string ham) {
        int n=ham.size();
        int cnt=0;
        vector<char>temp(n,'.');

        for(int i=0;i<n;i++)
        {
            if(ham[i]=='H')
            {
                temp[i]='H';
                if(i-1>=0)
                {
                    if(temp[i-1]=='B')
                        continue;
                }
                if(i+1<n&&ham[i+1]=='.')
                {
                    temp[i+1]='B';
                }
                else if(i-1>=0&&ham[i-1]=='.')
                {
                    temp[i-1]='B';
                }
                else return -1;
            } 
        }
        for(int i=0;i<n;i++)
        {
            if(temp[i]=='B')
                cnt++;
        }
        return cnt;
    }
};
