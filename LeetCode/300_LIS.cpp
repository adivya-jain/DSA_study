class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);


        vector<int> temp = nums;
        sort(temp.begin(),temp.end());
        temp.erase(unique(temp.begin(),temp.end()),temp.end());
        int n = nums.size();
        int m = temp.size();
        vector<vector<int>> dp(n,vector<int>(m,0));

        //base case
        int i=0;
        while(i<n && nums[i]!=temp[0]) 
        {
            i++;
        }
        while(i<n)
        {
            dp[i++][0]=1;
        }
        int j=0;
        while(j<m)
        {
            if(nums[0] == temp[j])
                break;
            j++;
        }
        while(j<m)
        {
            dp[0][j++]=1;
        }


        for(int i=1;i<n;i++)
        {
            for(int j=1;j<m;j++)
            {
                if(nums[i]==temp[j] && temp[j]!=temp[j-1])
                {
                    dp[i][j]=1+dp[i-1][j-1];
                }else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }

        return dp[n-1][m-1];
    }


};



// 1d dp
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        vector<int> temp = nums;
        sort(temp.begin(),temp.end());
        temp.erase(unique(temp.begin(),temp.end()),temp.end());
        int n = nums.size();
        int m = temp.size();
        vector<int> curr(m+1,0);
        vector<int> prev(m+1,0);

        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(nums[i-1]==temp[j-1])
                {
                    curr[j]=1+prev[j-1];
                }else{
                    curr[j]=max(curr[j-1],prev[j]);
                }
            }
            prev = curr;
        }

        return prev[m];
    }


};