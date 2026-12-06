class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq = 0, count = 0;
        for(int val : nums){
            if(count == 0) freq = val;
            if(val == freq) count++;
            else count--;
        }
        return freq;
    }
};
