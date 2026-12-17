#include <iostream>
using namespace std;

struct SNode {
    int data;
    SNode* next;

    SNode(int value) {
        data = value;
        next = nullptr;
    }
};

class SinglyLinkedList {
private:
    SNode* head;

public:
    SinglyLinkedList() {
        head = nullptr;
    }

    void insert(int value) {
        SNode* newNode = new SNode(value);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        SNode* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    void deleteValue(int value) {
        if (head == nullptr) return;

        if (head->data == value) {
            SNode* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        SNode* temp = head;

        while (temp->next != nullptr &&
               temp->next->data != value) {
            temp = temp->next;
        }

        if (temp->next != nullptr) {
            SNode* nodeToDelete = temp->next;
            temp->next = nodeToDelete->next;
            delete nodeToDelete;
        }
    }

    bool search(int value) {
        SNode* temp = head;

        while (temp != nullptr) {
            if (temp->data == value) return true;
            temp = temp->next;
        }

        return false;
    }

    void traverse() {
        SNode* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    ~SinglyLinkedList() {
        while (head != nullptr) {
            SNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};
