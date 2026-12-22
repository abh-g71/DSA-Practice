class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,1);

        for(int i = 1 ; i < n ; i++){
            ans[i] = nums[i-1]*ans[i-1];
        }
        int product = nums[n-1];

        for(int j = n-2; j >=0 ; j--){
            ans[j] = (ans[j]*product);
            product = product * nums[j];
        }
        return ans;
    }
};