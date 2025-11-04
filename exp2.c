/* 
Write a program to implement a linked list 
where each node consists of integer values. 
The program should support the following 
functionalities.  
• Create a node   
• Delete a node if it is found; otherwise, display an appropriate message   
• Search a given integer value in the list  
• Display the linked list  */


Node Class Definition

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
    
LinkedList Class

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = nullptr;
    }
    
Insert at Beginning

    void insertBegin(int d) {
        Node* newnode = new Node(d);
        newnode->next = head;
        head = newnode;
    }
    
Insert at End

    void insertAtEnd(int d) {
        Node* newnode = new Node(d);
        if (head == nullptr) {
            head = newnode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newnode;
    }
    
Insert at Specific Position

    void insertAtPosition(int pos, int d) {
        if (pos == 0) {
            insertBegin(d);
            return;
        }
        Node* temp = head;
        for (int i = 0; i < pos - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            cout << "Cannot insert at this position" << endl;
            return;
        }
        Node* newnode = new Node(d);
        newnode->next = temp->next;
        temp->next = newnode;
    }
    
Delete at Specific Position

    void deleteAtPosition(int pos) {
        if (head == nullptr) return;
        if (pos == 0) {
            Node* toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }
        Node* temp = head;
        for (int i = 0; i < pos - 1 && temp->next != nullptr; i++) {
            temp = temp->next;
        }
        if (temp->next == nullptr) {
            cout << "Cannot delete at this position" << endl;
            return;
        }
        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
    }
    
Delete from End

    void deleteAtEnd() {
        if (head == nullptr) {
            cout << "List is already empty" << endl;
            return;
        }
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while (temp->next->next != nullptr) {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }
    
Display Linked List

    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data;
            if (temp->next != nullptr) cout << " -> ";
            temp = temp->next;
        }
        cout << endl;
    }
    
Delete a Specific Node (Helper for Sort)

    void deleteNode(Node* node) {
        if (node == nullptr || head == nullptr) return;
        if (head == node) {
            head = head->next;
            delete node;
            return;
        }
        Node* temp = head;
        while (temp->next && temp->next != node) {
            temp = temp->next;
        }
        if (temp->next == nullptr) return;
        temp->next = node->next;
        delete node;
    }
    
Sort Linked List in Descending Order

    void sortDescending() {
        LinkedList sortedList;
        while (head != nullptr) {
            Node* maxNode = head;
            Node* temp = head;
            while (temp != nullptr) {
                if (temp->data > maxNode->data) {
                    maxNode = temp;
                }
                temp = temp->next;
            }
            sortedList.insertAtEnd(maxNode->data);
            deleteNode(maxNode);
        }
        head = sortedList.head;
        sortedList.head = nullptr;
    }
};
    
Main Function

int main() {
    LinkedList list;
    for (int i = 0; i < 8; i++) {
        int val;
        cout << "Enter value to insert at beginning: ";
        cin >> val;
        list.insertBegin(val);
    }
    list.sortDescending();
    cout << "Sorted List: ";
    list.display();
    return 0;
}
    

