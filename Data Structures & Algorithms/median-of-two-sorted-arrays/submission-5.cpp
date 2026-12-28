class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        
        if (nums1.empty() && nums2.empty()) return 0.00;
        
        vector<int> arr = nums1;
        for (int i = 0; i < nums2.size(); i++){
            arr.push_back(nums2[i]);
        }

        sort(arr.begin(), arr.end());

        int l = 0, r = (nums1.size() + nums2.size()) - 1;
        int mid = l + (r - l) /2;
        double res = 0.00;

        if ((r+1) % 2 == 0){
            res = ((double) arr[mid] + arr[mid+1])/2.0;
        }
        else{
            res = arr[mid];
        }
        
        return res;

    }
};
