class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        vector<pair<int,int>>sortedQueries;
        for(int i=0; i<queries.size(); i++){
            sortedQueries.push_back({queries[i], i});

        }
        sort(sortedQueries.begin(), sortedQueries.end());
        priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>>>minHeap;

        vector<int>ans(queries.size(), -1);
        int i=0;
          

        for(auto q : sortedQueries){
            int query = q.first;
            int index = q.second;
            
          

            while(i< intervals.size() && intervals[i][0] <= query){
                if(query <= intervals[i][1]){
                    int left = intervals[i][0];
                    int right = intervals[i][1];
                    int length = right - left + 1;

                    minHeap.push({length, right});
                }
                i++;
            }
            while(!minHeap.empty() && minHeap.top().second < query){
                minHeap.pop();
            }

            if(!minHeap.empty()){
                ans[index] = minHeap.top().first;

            }
        }
        return ans;
        
    }
};
