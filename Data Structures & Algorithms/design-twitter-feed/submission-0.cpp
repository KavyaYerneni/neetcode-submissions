class Twitter {
public:

    Twitter() {
        
    }

    int time =0;
    unordered_map<int, unordered_set<int>>following;
    unordered_map<int, vector<pair<int, int>>>tweets;
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time, tweetId});
        time++;
        
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<vector<int>>maxHeap;
        vector<int>ans;
        following[userId].insert(userId); // inserting own userid to fetch own latest post also

        for(int followeeId : following[userId]){
            if(tweets[followeeId].empty()) continue;
            int index = tweets[followeeId].size()-1;
            int tweetTime = tweets[followeeId][index].first;
            int tweetId = tweets[followeeId][index].second;

            maxHeap.push({tweetTime, tweetId, followeeId, index});
        }

        while(!maxHeap.empty() && ans.size()<10){
            vector<int> curr = maxHeap.top();
            maxHeap.pop();
            int index = curr[3];
            int tweetId = curr[1];
            int user = curr[2];

            ans.push_back(tweetId);

            if(index > 0){
                index--;
                int tweetTime = tweets[user][index].first;
                int tweetId = tweets[user][index].second;

                maxHeap.push({tweetTime, tweetId, user, index});

            }
        }
        return ans;
        
    }
    
    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
        
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followerId == followeeId) return;
        following[followerId].erase(followeeId);
        
    }
};
