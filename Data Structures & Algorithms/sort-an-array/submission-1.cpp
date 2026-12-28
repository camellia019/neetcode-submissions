class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        heapSort(nums);
        return nums;
    }
    
    //max-heap
    void heapify(vector<int>& arr, int size, int i){
        int l = 2 * i + 1, r = 2 * i + 2;
        int biggest = i;

        if (l < size && arr[l] > arr[biggest]){
            biggest = l;
        }
        if (r < size && arr[r] > arr[biggest]){
            biggest = r;
        }

        if (biggest != i){
            swap(arr[i], arr[biggest]);
            heapify(arr,size,biggest);
        }
    }

    //build max-heap
    void heapSort(vector<int>& arr){
        int n = arr.size();
        for (int i = n/2 - 1; i >= 0; i--){
            heapify(arr, n, i);
        }

        for (int i = n-1; i > 0; i--){
            swap(arr[0], arr[i]);
            heapify(arr,i,0);
        }
    }
};