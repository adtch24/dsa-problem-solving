class Solution {
public:
    int smallestEvenMultiple(int n) {
        int count=0;
        int num=n;
        while(count!=1)
        {
            if(num%2==0 && num%n==0)
            {
                count=1;
            }
            else
            {
                num+=n;
            }
        }
        return num;
    }
};