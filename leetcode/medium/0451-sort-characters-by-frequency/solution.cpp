class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;
        for(int i = 0; i < s.size(); i++)
            freq[s[i]]++;
        priority_queue<pair<int, char>> pq;
        for(auto it : freq)
            pq.push({it.second, it.first});
        string a = "";
        while(!pq.empty()) {
            auto i = pq.top();
            pq.pop();
            for(int j=0;j<i.first;j++)
                a+=i.second;
        }
        return a;
    }
};