class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>arr;
        for(int i=0;i<nums1.size();i++)
        {
            int j=0;
            int count=0;
            while(nums1[i]!=nums2[j])
            {
                   j++;
            }
            while(j+1<nums2.size() && count!=1)
            {
                if(nums1[i]<nums2[j+1])
                {
                   arr.push_back(nums2[j+1]);
                   count=1;
                }
                j++;
            }
            if(count==0)
            {
                arr.push_back(-1);
            }
            count=0;
            j=0;
        }
        return arr;
    }
};