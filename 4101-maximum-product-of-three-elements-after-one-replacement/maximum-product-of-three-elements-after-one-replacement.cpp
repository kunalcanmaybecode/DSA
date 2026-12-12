class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi1 = 0;
        long long maxi2 = 0;
        int ind;
        for(int i = 0; i < nums.size(); i++){
            if(abs(nums[i]) > maxi1){
                maxi1 = abs(nums[i]);
                ind = i;
            } 
        }

        for(int i = 0; i < nums.size(); i++){
            if(i != ind && (abs(nums[i]) > maxi2) && (abs(nums[i]) <= maxi1)){
                maxi2 = abs(nums[i]);
            }
        }
        
        long long ans;
        ans = abs(maxi1) * abs(maxi2) * 1e5;
        return ans;
    }
};