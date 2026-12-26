class LinkedList{

private:
    struct Node{
        int val;
        Node* next;
        Node(int n) : val(n), next(nullptr) {}
    };

    Node* head;
    Node* tail;
    int size;

public:
    LinkedList() {
        head = tail = nullptr;
        size = 0;
    }

    int get(int index) {
        if (index >= size || index < 0) return -1;

        Node* curr = head;

        for (int i = 0; i < size; i++){
            if (index == i){
                return curr->val;
            }
            curr = curr->next;
        }
        return -1;
    }

    void insertHead(int val) {
        Node* node = new Node(val);
        node->next = head;

        if (size == 0){
            tail = node;
        }

        head = node;
        size++;
    }
    
    void insertTail(int val) {
        Node* node = new Node(val);

        if (size == 0){
            head = node;
            tail = node;
        }
        else{
            tail->next = node;
        }
        tail = node;
        size++;
    }

    bool remove(int index) {
        if (index >= size || index < 0 || head == nullptr){
            return false;
        }

        Node* prev = nullptr;
        Node* curr = head;

        if (index == 0){
            head = head->next;
            delete curr;
            size--;
            return true;
        }

        if (index == size-1){
            while(curr != nullptr){
                prev = curr;
                curr = curr->next;
            }

            tail = prev;
            tail->next = nullptr;
            delete curr;
            size--;
            return true;
        }

   //     p  c
        //0-->2->3
        //remove index 1

        for (int i = 0; i < index; i++){
            prev = curr;
            curr = curr->next;
        }

        prev->next = curr->next;

        delete curr;
        size--;
        return true;
    }

    vector<int> getValues() {
        
        vector<int> arr;
        Node* curr = head;

        while(curr != nullptr){
            arr.push_back(curr->val);
            curr = curr->next;
        }

        return arr;
    }
};
