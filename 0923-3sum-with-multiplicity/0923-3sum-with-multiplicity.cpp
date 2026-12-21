class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        int n = arr.size() ;
        sort(arr.begin(),arr.end()) ; 
        int MOD = 1e9 + 7; 
        int ans =0 ;
        for(int i = 0 ;  i < n-2 ; i++){
            int j = i+1 ;
            int k = n-1 ; 
            while(j<k){
                int sum = arr[i]+arr[j]+arr[k] ; 
                if(sum==target){
                    int left = 1 ; 
                    int right = 1; 
                    while(j<k && arr[j]==arr[j+1]){
                        j++ ;
                        left++ ;
                    }
                    while(j<k && arr[k]==arr[k-1]){
                        k-- ; 
                        right++ ;
                    }
                    if(j==k){
                       
                        ans = (ans + ((left*(left-1))/2))%MOD ; 
                    }
                    if(j!=k){
                        ans = (ans + left*right)%MOD ; 
                    }
                    j++;
                    k-- ; 
                }
                else if(sum < target){
                    j++ ;
                }
                else{
                    k-- ; 
                }
            }
        }
        return ans ; 
        
    }
};