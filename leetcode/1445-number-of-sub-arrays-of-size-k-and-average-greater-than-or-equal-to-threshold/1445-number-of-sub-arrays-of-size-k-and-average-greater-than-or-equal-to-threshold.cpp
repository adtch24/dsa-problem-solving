class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int start=0;
        int sum=0;
        int count=0;
        for(int i=0;i<arr.size();i++)
        {
           sum+=arr[i];
           if(i-start+1==k)
           {
             int average=sum/k;
             if(average>=threshold)
             {
                count++;
             }
             sum-=arr[start];
             start++;
           }
        }
        return count;
    }
};