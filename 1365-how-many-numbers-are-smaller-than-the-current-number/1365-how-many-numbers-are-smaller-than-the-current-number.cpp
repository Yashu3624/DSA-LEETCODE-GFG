class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int res[101] = {0} ; 
        for(int num :nums){
            res[num]++ ;
        }
        for(int i = 1 ; i <= 100 ; i++){
            res[i] += res[i-1] ;
        }
        vector<int>ans(nums.size()) ; 
        for(int i = 0 ; i < nums.size() ; i++){
            ans[i] = (nums[i]==0)?0:res[nums[i]-1] ;
        }
        return ans ; 

    }
};