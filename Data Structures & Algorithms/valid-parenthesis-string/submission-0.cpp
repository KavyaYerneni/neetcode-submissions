class Solution {
public:
    bool checkValidString(string s) {
        int minReq =0, maxReq =0;
        for(char ch : s){
            if(ch == '('){
                minReq++;
                maxReq++;
            }else if(ch == ')'){
                minReq--;
                maxReq--;
            }else{
                minReq--;
                maxReq++;
            }
            if(maxReq < 0) return false;
            minReq = max(minReq,0);
        }
        return minReq ==0;
    }
};
