class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int, int>freq;
        for(int card : hand){
            freq[card]++;
        }
        priority_queue<int, vector<int>, greater<int>>minHeap;
        for(auto card: freq){
            minHeap.push(card.first);
        }

        while(!minHeap.empty()){
            int start = minHeap.top();
            for(int card = start; card < start+ groupSize; card++){
                if(freq[card] == 0) return false;
                freq[card]--;

                if(freq[card] == 0){
                    if(card != minHeap.top()) return false;
                    minHeap.pop();
                }
            }
            
        }
        return true;
        
    }
};
