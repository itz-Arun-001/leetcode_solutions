class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>st;
        for(int b:bulbs)
        {
            if(st.count(b))
            {
                st.erase(b);
            }
            else st.insert(b);
        }
        if (st.empty())
            return {};
        if(st.size()==1) return {*st.begin()};
        vector<int> ans(st.begin(), st.end());
        return ans;
    }
};
