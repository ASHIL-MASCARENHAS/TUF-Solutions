class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        vector<int> res;
        if(nums.size() == 0)    return res;
        res.reserve(2);

        int count1 = 0;
        int count2 = 0;
        int ele1 = INT_MIN;
        int ele2 = INT_MIN;

        for(int num : nums){
            if(count1 == 0 && num!=ele2){
                count1 = 1;
                ele1 = num;
            }else if(count2 == 0 && num!=ele1){
                count2 = 1;
                ele2 = num;
            }else if(num == ele1){
                count1++;
            }else if(num == ele2){
                count2++;
            }else{
                count1--;
                count2--;
            }
        }

        count1 =0, count2 = 0;
        for(int num : nums){
            if(num == ele1)
                count1++;
            else if(num == ele2)
                count2++;
        }
        if(count1 > nums.size()/3){
            res.push_back(ele1);
        }
        if(count2 > nums.size()/3){
            res.push_back(ele2);
        }
        return res;
    }
};