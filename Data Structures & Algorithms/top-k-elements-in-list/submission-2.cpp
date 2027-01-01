class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> topK;
        unordered_map<int,int> freq;
        for(int n:nums) freq[n]++;
        for(int i=0;i<k;i++){
            int best=0, bestCount=0;
            for(auto& p:freq){
                if(p.second>bestCount){
                    best=p.first;
                    bestCount=p.second;
                }
            }
            topK.push_back(best);
            freq[best]=0;
        }
    return topK;
    }
};
