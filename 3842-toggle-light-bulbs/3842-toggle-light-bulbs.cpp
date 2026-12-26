class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> freq;
        
        for(int i = 0; i< bulbs.size(); i++){
                freq[bulbs[i]]++;
        }
        for(auto pair : freq){
            if(pair.second % 2 != 0){
                ans.push_back(pair.first);
            }
        }
        sort(ans.begin(),ans.end());

        return ans;
        
    }
};