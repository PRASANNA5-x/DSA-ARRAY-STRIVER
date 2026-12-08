class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int actualsum = 0;
        int expectedsum = nums.size()*(nums.size()+1)/2 ;
        int missingno = 0;

        for(int i = 0 ; i < nums.size() ; i++){

            actualsum = actualsum + nums[i];
        }
        missingno = expectedsum - actualsum;
        return missingno;
    }
};