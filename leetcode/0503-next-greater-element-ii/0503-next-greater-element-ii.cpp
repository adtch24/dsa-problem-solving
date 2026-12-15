class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int>arr;
        for(int i=0;i<nums.size();i++)
        {
            int find=0;
            int n=nums.size();
            int j=i+1;
            int count=0;
            while(count<n-1  &&  find!=1)
            {
                if(nums[i]<nums[j%n])
                {
                    arr.push_back(nums[j%n]);
                    find=1;
                }
                else
                {
                    j++;
                }
                count++;
            }
            if(find==0)
            {
                arr.push_back(-1);
            }
            
        }
        return arr;
    }
};