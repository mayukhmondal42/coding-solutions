class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int b = (n * (n+1))/2;
        int a = 0;
        for (int i=0; i < n; i++) {
            a = a + nums[i];
        }
        return b-a;
    }
};