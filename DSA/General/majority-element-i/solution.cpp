class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int majorEle;
        int freq = 0;
        for(int num : nums){
            if(freq == 0){
                majorEle = num;
                freq = 1;
            }else if(majorEle == num){
                freq++;
            }else{
                freq--;
            }
        }
        return majorEle;
    }
};