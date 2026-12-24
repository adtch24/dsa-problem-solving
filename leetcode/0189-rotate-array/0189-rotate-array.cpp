class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        vector<int>arr(n-k);
        for(int i=0;i<n-k;i++)
        {
            arr[i]=nums[i];
        }
        for(int i=0;i<k;i++)
        {
            nums[i]=nums[n-k+i];
        }
        int j=0;
        for(int i=k;i<n;i++)
        { 
          nums[i]=arr[j];
          j++; 
        }
    }
};