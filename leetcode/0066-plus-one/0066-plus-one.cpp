class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n=digits.size();
             int i;
            if(digits[n-1]<9)
            {
                digits[n-1]+=1;
                return digits;
            }
            else
            {
                digits[n-1]=0;
                i=n-2;
                while(i>=0)
                {
                    
                    if(digits[i]<9)
                    {
                        digits[i]+=1;
                        return digits;
                    }
                    else
                    {
                       digits[i]=0;
                    }
                    i--;
                    
                }
            }
                
                    digits.insert(digits.begin(),1);
                
                return digits;
            
    }
};