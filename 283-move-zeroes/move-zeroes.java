class Solution {
    public void moveZeroes(int[] nums) {
        int left = 0;
        int n = nums.length;

        for(int right = 1; right<n; right++){
            if(nums[right] != 0 && nums[left] == 0){
                int a = nums[left];
                nums[left] = nums[right];
                nums[right] = a;
                left++; 
            }
            else if(nums[left] != 0) left++;
        }
    }
}