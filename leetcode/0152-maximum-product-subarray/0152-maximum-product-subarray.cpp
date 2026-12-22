class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int product=1;
        int start=0;
        int ans=INT_MIN;
        if(nums.size()==1)
        {
            return nums[0];
        }
        int maxi=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]>maxi)
            {
                maxi=nums[i];
            }
        }
        for(int i=0;i<nums.size();i++)
        {
            product*=nums[i];
            int j=i+1;
            while(j<nums.size())
            {
                product*=nums[j];
                ans=max(ans,product);
                j++;
            }
            product=1;
        }
        if(ans>maxi)
        {
            return ans;
        }
        return maxi;
    }
};