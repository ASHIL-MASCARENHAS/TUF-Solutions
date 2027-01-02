class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd = INT_MIN;
        int suffix = 1, prefix = 1;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(suffix == 0) suffix = 1;
            if(prefix == 0) prefix = 1;
            suffix *= nums[i];
            prefix *= nums[n-i-1];
            maxProd = max(maxProd, max(suffix, prefix)); 
        }
        return maxProd;
    }
};