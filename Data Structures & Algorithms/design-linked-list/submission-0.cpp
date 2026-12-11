class MyLinkedList {
    struct Node {
        int val;
        Node* next;
        Node* prev;

        // Constructor
        Node(int num) {
            val = num;
            next = nullptr;
            prev = nullptr;
        }
    }; // Node definition needs a semicolon

    Node* head; // Member variable accessible across methods
public:
    MyLinkedList() {
        head = nullptr;
    }
    
    int get(int index) {
        if (index < 0) {
            return -1;
        }

        auto* cur = head;

        for (int i = 0; i < index && cur != nullptr; i++) {
            cur = cur->next;
        }

        if (cur == nullptr) {
            return -1;
        }

        return cur->val;
    }
    
    void addAtHead(int val) {
        if(head == nullptr){
            head = new Node(val);
        } else{
            Node* n = new Node(val);
            n->next = head;
            head->prev = n;
            head = n;
        }
      
    }
    
    void addAtTail(int val) {
        if (head == nullptr) {
            head = new Node(val);
            return;
        }

        auto* cur = head;
        while(cur->next != nullptr){
            cur = cur->next;
        }

        Node* n = new Node(val);
        cur->next = n;
        n->prev = cur;
    }
    
    void addAtIndex(int index, int val) {
        if (index < 0) {
            return;
        }

        if (index == 0) {
            addAtHead(val);
            return;
        }

        auto* cur = head;
        for(int i = 1; i<index; i++){
            if(cur->next == nullptr){
                break;
            }
            cur = cur->next;
        }
        auto* temp = cur->next;

        Node* n = new Node(val);
        n->prev = cur;
        n->next = temp;
        cur->next = n;

        if (temp != nullptr) {
            temp->prev = n;
        }
    }
    
    void deleteAtIndex(int index) {
        if (index < 0) {
            return;
        }

        Node* cur = head;

        // Find the node to delete.
        for (int i = 0; i < index && cur != nullptr; i++) {
            cur = cur->next;
        }

        if (cur == nullptr) {
            return;
        }

        if (cur->prev != nullptr) {
            cur->prev->next = cur->next;
        } else {
            head = cur->next; // Deleting the head
        }

        if (cur->next != nullptr) {
            cur->next->prev = cur->prev;
        }

        delete cur;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */