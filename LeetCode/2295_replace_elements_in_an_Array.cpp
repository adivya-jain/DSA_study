// Method 1   POTD 10 dec also present in notes

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }


        for(auto it:operations)
        {
            mp[it[1]] = mp[it[0]];
            nums[mp[it[0]]] = it[1];
            mp.erase(it[0]);
        }

        return nums;
    }
};


//Method 2

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        int m = operations.size();
        for(int i=m-1;i>=0;i--)
        {
            int x = operations[i][0];
            int y = operations[i][1];

            mp[x] = mp.count(y)? mp[y]:y;
        }

        for(int& x:nums){
            if(mp.count(x))
            {
                x = mp[x];
            }
        }

        return nums;
    }
};