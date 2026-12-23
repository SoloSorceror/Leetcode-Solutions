class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> val(n,1);
        vector<int> prev(n,0);

        for(int i=0; i<n; i++){
            prev[i] = i;
        }
        int maxi = 1;

        for(int i=0; i<n; i++){
            for(int j=0; j<=i; j++){
                if(nums[j] < nums[i]){
                    if(val[j] + 1 > val[i]){
                        val[i] = val[j] + 1;
                        maxi = max(maxi,val[i]);
                        prev[i] = j;
                    }
                }
            }
        }
        return maxi;
    }
};