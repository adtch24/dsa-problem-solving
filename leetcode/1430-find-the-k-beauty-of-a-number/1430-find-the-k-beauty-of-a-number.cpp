class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count=0;
        string s=to_string(num);
        for(int i=0;i<=s.length()-k;i++)
        {
            string temp=s.substr(i,k);
            int x=stoi(temp);
            if(x!=0 && num%x==0)
            {
                count++;
            }
        }
        return count;
    }
};