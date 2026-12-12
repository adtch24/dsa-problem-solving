class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        unordered_map<int,int>mp;
        int max_freq=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
           mp[nums[i]]++;
           max_freq=max(mp[nums[i]],max_freq);
        }
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(mp[nums[i]]==max_freq)
            {
                count++;
                mp[nums[i]]--;
            }
        
        }
        return count*max_freq;
    }
};