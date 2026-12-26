class DynamicArray {
    int* arr;
    int size;
    int capacity;

public:
    DynamicArray(int capacity) {
        this->capacity = capacity;
        arr = (int*)calloc(capacity, sizeof(int));
        size = 0;
    }

    ~DynamicArray(){
        free(arr);
    }

    int get(int i) {
        if (i >= size || i < 0) return -1;
        return arr[i];
    }

    void set(int i, int n) {
        if (i >= size || i < 0) return;
        arr[i] = n;
    }

    void pushback(int n) {
        if (size == capacity){
            resize();
        }
        arr[size++] = n;
    }

    int popback() {
        if (size == 0) return -1;

        int val = arr[size-1];
        size--;
        return val;
    }

    void resize() {
        capacity *= 2;
        arr = (int*)realloc(arr, capacity * sizeof(int));
    }

    int getSize() {
        return size;
    }

    int getCapacity() {
        return capacity;
    }
};
