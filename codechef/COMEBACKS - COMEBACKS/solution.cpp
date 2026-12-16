// your code goes here
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        int arr(n);
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
        }
        int count=0;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[arr[i]]++;
            if(i>0)
            {
            if(arr[i]!=arr[i-1] && mp[arr[i]]>0)
            {
count local
count snippet
count_if snippet