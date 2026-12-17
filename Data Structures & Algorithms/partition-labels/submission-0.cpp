class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int>ans;
        vector<int>freq(26,-1);
        for(int i=0; i< s.size(); i++){
            freq[s[i] - 'a'] = i;
        }
        int start =0, end =0;
        for(int i =0; i< s.size(); i++){
            end = max(end, freq[s[i] - 'a']);
            if(i == end){
                ans.push_back(end-start+1);
                start = i+1;
            }
        }
        return ans;
       
        
    }
};
