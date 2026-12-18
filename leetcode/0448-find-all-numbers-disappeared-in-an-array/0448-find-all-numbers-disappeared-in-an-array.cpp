class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>arr;
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        for(int i=1;i<=n;i++)
        {
            if(mp.find(i)==mp.end())
            {
                arr.push_back(i);
            }
        }
        return arr;
    }
};