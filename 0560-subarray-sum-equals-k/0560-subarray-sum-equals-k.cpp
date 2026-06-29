class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int count = 0;
        int n = nums.size();

        for(int i=0;i<n;i++){
            int c_sum = 0;
            for(int j=i;j<n;j++){
                c_sum += nums[j];
                if(c_sum == k){
                    count++;
                }
            }
        }
        return count;
    }
};