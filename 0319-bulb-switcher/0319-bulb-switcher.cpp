class Solution {
public:
    int bulbSwitch(long long n) {
        int count = 0;
       for(int i = 1; i <=n ; i++){
            long long root = sqrt(i);
            if(root*root == i){
                count++;
            }
       }
       return count;
    }
};