class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevSubarraylen=0;
        int i=0;
        int result=1;
        while(i<n)
        {
            int j = i;
            while(j+1<n && nums[j]<=nums[j+1])
            {
                j++;
            }
            int len = j-i+1;
            result=max(result,min(len+1,n));  //max length can be of size n

            // explore merging
            bool changeleft = (i>=2) &&(nums[i-2] <= nums[i]);
            bool changeright = ((i>0) && (i+1<n)) &&(nums[i-1] <= nums[i+1]);
            if(changeleft || changeright)
            {
                result = max(result,prevSubarraylen+len);
            }

            prevSubarraylen = len;
            i=j+1;
        }


        return result;
    }
};