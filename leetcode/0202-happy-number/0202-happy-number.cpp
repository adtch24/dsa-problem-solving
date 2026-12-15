class Solution {
public:
    bool isHappy(int n) {
        int sum=0;
        unordered_map<int,int>mp;
        while(n!=1 && mp[n]==0)
        {
            mp[n]=1;
            while(n!=0)
            {
                sum+=(n%10)*(n%10);
                n=n/10;
            }
            n=sum;
            sum=0;
        }
        return n==1;
    }
};