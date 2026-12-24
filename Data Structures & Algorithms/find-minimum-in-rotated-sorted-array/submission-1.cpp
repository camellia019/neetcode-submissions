class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0, r = nums.size()-1;

        while(l < r){
            //if array is already sorted
            if (nums[l] < nums[r]){
                return nums[l];
            }

            int mid = l + (r - l)/2;
            //if its part of the left portion
            if (nums[l] <= nums[mid]){
                l = mid + 1;
            }
            else{
                r = mid;
            }
        }

        return nums[l];
    }
};
