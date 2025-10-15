class Solution {
public:
    int maxIncreasingSubarrays(vector<int>& nums) {
        //AnkitPratap's Solution
        int n=nums.size();
        vector<int>inc(n,1);
        vector<int>dec(n,1);
        int len=1;
        for(int i=1;i<n;i++)
        {
           if(nums[i]>nums[i-1])
           {
            len++;
           }
           else
           {
            len=1;
           }
           inc[i]=len;
        }
        len=1;
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<nums[i+1])
            {
                len++;
            }
            else
            {
                len=1;
            }
            dec[i]=len;
        }
        int ans=0;
        for(int i=0;i<n-1;i++)
        {
           int a=inc[i];
           int b=dec[i+1];
           int val=min(a,b);
           ans=max(ans,val);
        }
        return ans;
    }
};
