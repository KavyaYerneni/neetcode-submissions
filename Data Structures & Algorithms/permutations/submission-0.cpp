class Solution {
public:
    vector<vector<int>>ans;
    void backtrack(vector<int>& nums, vector<bool>used, vector<int>current){
        if(current.size() == nums.size()){
            ans.push_back(current);
        }
        for(int i = 0; i< nums.size(); i++){
            if(used[i]) continue;

            current.push_back(nums[i]);
            used[i] = true;

            backtrack(nums,used, current);

            current.pop_back();
            used[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>current;
        vector<bool>used(nums.size(), false);
        backtrack(nums, used, current);
        return ans;

        
    }
};
