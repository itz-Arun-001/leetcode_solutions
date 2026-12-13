class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       int  n=nums.size();
       long long first = INT_MIN, second = INT_MIN, third = INT_MIN;
        //int a=0,b=0, c=0,f;

    for(int x :nums)
    {
        x=abs(x);
         if(x > first)
         {
            second = first;
            first = x;
            //a=f;
        }
        else if(x > second)
        {
           second = x;
            //b=f;
        }
    }
       // cout << first << " " << second << " " << third;
     return 1LL* first*second*pow(10,5);
        
    }
};
