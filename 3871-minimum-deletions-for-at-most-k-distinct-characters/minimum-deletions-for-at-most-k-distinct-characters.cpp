class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        priority_queue<pair<int, char>,
               vector<pair<int, char>>,
               greater<pair<int, char>>> pq;

        unordered_map<char, int> mp;

        for(int i=0;i<n;i++){
                 mp[s[i]]++;
        }
        for(auto it:mp){
            pq.push({it.second,it.first});
        }
        int count=0;
        while(pq.size()>k){
             count+=pq.top().first;
             pq.pop();
        }return count;
    }
};