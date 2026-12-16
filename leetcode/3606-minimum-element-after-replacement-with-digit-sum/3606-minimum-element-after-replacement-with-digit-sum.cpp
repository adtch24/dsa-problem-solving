class Solution {
public:
    int minElement(vector<int>& nums) {
        priority_queue<long long,vector<long long>,greater<long long>>pq;
        for(int i=0;i<nums.size();i++)
        {
            int sum=0;
            if(nums[i]>9)
            {
              while(nums[i]!=0)
              {
                sum+=nums[i]%10;
                nums[i]=nums[i]/10;
              }
              pq.push(sum);
              
            }
            else
            {
                pq.push(nums[i]);
            }

        }
        return pq.top();
    }
};