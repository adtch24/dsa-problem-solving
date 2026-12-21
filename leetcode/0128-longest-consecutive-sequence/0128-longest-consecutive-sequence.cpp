class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       int ans=1;
       unordered_set<int>st;
       if(nums.size()==0)
       {
        return 0;
       }
       for(int i=0;i<nums.size();i++)
       {
        st.insert(nums[i]);
       }
       for(auto num:st)
       {
         if(st.find(num-1)==st.end())
         {
            int count=1;
            while(st.find(num+1)!=st.end())
            {
                count++;
                num++;
            }
            ans=max(ans,count);
         }
       } 
       return ans;
    }
};