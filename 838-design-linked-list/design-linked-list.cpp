
class MyLinkedList {
public:
    class Node {
    public:
        int val;
        Node* next;

        Node(int data1, Node* next1) {
            val = data1;
            next = next1;
        }

        Node(int data1) {
            val = data1;
            next = nullptr;
        }
    };

    Node* head;

    MyLinkedList() {
        head = nullptr;
    }

    int get(int index) {
        if (index < 0) return -1;

        Node* temp = head;
        int count = 0;

        while (temp != NULL) {
            if (count == index) {
                return temp->val;
            }
            count++;
            temp = temp->next;
        }
        return -1;
    }

    void addAtHead(int val) {
        head = new Node(val, head);
    }

    void addAtTail(int val) {
        if (head == NULL) {
            head = new Node(val);
            return;
        }

        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = new Node(val);
    }

    void addAtIndex(int index, int val) {
        if (index < 0) return;

        if (index == 0) {
            head = new Node(val, head);
            return;
        }

        Node* temp = head;
        int count = 0;

        while (temp != NULL) {
            if (count == index - 1) {
                Node* newNode = new Node(val, temp->next);
                temp->next = newNode;
                return;
            }

            count++;
            temp = temp->next;
        }
    }

    void deleteAtIndex(int index) {
        if (index < 0 || head == NULL) return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* prev = NULL;
        Node* temp = head;
        int count = 0;

        while (temp != NULL) {
            if (count == index) {
                prev->next = temp->next;
                delete temp;
                return;
            }

            prev = temp;
            temp = temp->next;
            count++;
        }
    }
};
