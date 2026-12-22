class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[256] = {0};
        int distinctcount = 0;
        vector<pair<int,char>> count;

        for (int i = 0; s[i] != '\0'; i++) {
            unsigned char ch = (unsigned char)s[i];
            if (freq[ch] == 0) {
                distinctcount++;
            }
            freq[ch]++;
        }
    

        for(int i=0; i<256; i++){
            if(freq[i]>0){
                count.push_back({freq[i],(char)i});
            }
        }

        sort(count.begin(), count.end());

        int d = distinctcount - k;
        int ans = 0;
        if(d<=0){
            return 0;
        }
        else{
            for(int i = 0; i<d; i++){
                ans = ans + count[i].first;
            }
        }

        return ans;

    }
};