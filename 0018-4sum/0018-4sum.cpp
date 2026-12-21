class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size() ; 
        set<vector<int>>st ; 
        vector<vector<int>>ans ;

        sort(nums.begin() , nums.end()) ;
        for(int i = 0 ; i < n-3 ; i++){
            for(int j = i+1 ; j < n-2 ; j++ ){
                int k = j+1 ; 
                int l = n-1 ; 
                while(k<l){
                    long long  sum = (long long)nums[i]+nums[j]+nums[k]+nums[l] ; 
                    if(sum==target){
                        st.insert({nums[i],nums[j],nums[k],nums[l]}) ;
                        k++ ; 
                        l-- ;
                    }
                    else if(sum>target){
                        l-- ; 
                    }
                    else{
                        k++ ;
                    }
                }
            }
        }
        for(auto it : st){
            ans.push_back(it) ; 
        }
        return ans ; 
    }
};