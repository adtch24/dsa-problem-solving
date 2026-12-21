class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        string s=s1;
        sort(s.begin(),s.end());
        string str;
        int start=0;
        for(int i=0;i<s2.length();i++)
        {
            
            str+=s2[i];
            if(i-start+1==s1.length())
            {
                string temp=str;
                sort(temp.begin(),temp.end());

                if(s==temp)
                {
                    return true;
                }
                 str.erase(str.begin());
                start++;
            }

        }
        return false;
    }
};