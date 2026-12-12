class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin(),nums.end());
        int m1=0;
        int m2=0;


        if(abs(nums[0])>abs(nums[n-1]))
        {
            m1=nums[0];
            if(abs(nums[1])>abs(nums[n-1]))
            {
                m2=nums[1];
            }
            else
            {
                m2=nums[n-1];
            }
        }
         else
        {
            m1=nums[n-1];
            if(abs(nums[0])>abs(nums[n-2]))
            {
                m2=nums[0];
            }
            else
            {
                m2=nums[n-2];
            }
        }

        if(m1==0||m2==0) return 0;
        return abs(1LL*m1*m2*1e5);

        
    }
};