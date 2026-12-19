class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        string let="";
        vector<string>arr;
        int j=0;
        int n=paragraph.length();
        unordered_map<string,int>mp;
         for(int i=0;i<n;i++)
{
    if(isalpha(paragraph[i]))
    {
        let+=tolower(paragraph[i]);
    }
    else
    {
        if(let!="")
        {
            mp[let]++;
            arr.push_back(let);
            let="";
        }
    }
}

if(let!="")
{
    mp[let]++;
    arr.push_back(let);
}
        int largest=0;
        string str;
        for(int i=0;i<arr.size();i++)
        {
            if(mp[arr[i]]>largest && find(banned.begin(),banned.end(),arr[i])==banned.end())
            {
                largest=mp[arr[i]];
                str=arr[i];
            }
        }
        return str;
    }
};