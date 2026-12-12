// Greedy 
class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long maxi1=0;
        long long maxi2=0;
        for(int i=0;i<nums.size();i++)
        {
            if(abs(nums[i]) >= maxi1)
            {
                maxi2 = maxi1;
                maxi1 = abs(nums[i]);
            }else if(abs(nums[i]) > maxi2)
            {
                maxi2 = abs(nums[i]);
            }
        }
        return abs(maxi1)*abs(maxi2)*100000LL;
    }
};

//method2
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a,int b){
            return abs(a)>abs(b);
        });

        return 100000LL*abs(nums[0])*abs(nums[1]);
    }
};