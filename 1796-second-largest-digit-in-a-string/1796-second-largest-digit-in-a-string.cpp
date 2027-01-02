class Solution {
public:
    int secondHighest(string s) {
        int second = -1 ; 
        int first = -1 ; 
        for(auto i : s){
            if(isdigit(i)){
                int num = i - '0' ; 
                if(num>first){
                    second = first ; 
                    first = num ; 
                }
                else if(num < first && num>second){
                    second = num ; 
                }
            }
        }
        return second ; 
    }
};