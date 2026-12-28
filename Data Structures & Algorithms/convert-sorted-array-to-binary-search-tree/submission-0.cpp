class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return buildBST(nums, 0, nums.size()-1);
    }

    TreeNode* buildBST(vector<int>& arr, int start, int end){
        if (start > end){
            return nullptr;
        }

        int mid = start + (end - start) / 2;
        TreeNode* root = new TreeNode(arr[mid]);
        root->left = buildBST(arr,start,mid-1);
        root->right = buildBST(arr,mid+1,end);

        return root;
    }
};
