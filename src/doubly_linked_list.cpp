#include <iostream>
using namespace std;

struct DNode {
    int data;
    DNode* prev;
    DNode* next;

    DNode(int value) {
        data = value;
        prev = nullptr;
        next = nullptr;
    }
};

class DoublyLinkedList {
private:
    DNode* head;

public:
    DoublyLinkedList() {
        head = nullptr;
    }

    void insert(int value) {
        DNode* newNode = new DNode(value);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        DNode* temp = head;

        while (temp->next != nullptr)
            temp = temp->next;

        temp->next = newNode;
        newNode->prev = temp;
    }

    void deleteValue(int value) {
        DNode* temp = head;

        while (temp != nullptr && temp->data != value)
            temp = temp->next;

        if (temp == nullptr)
            return;

        if (temp->prev != nullptr)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != nullptr)
            temp->next->prev = temp->prev;

        delete temp;
    }

    bool search(int value) {
        DNode* temp = head;

        while (temp != nullptr) {
            if (temp->data == value)
                return true;

            temp = temp->next;
        }

        return false;
    }

    void traverse() {
        DNode* temp = head;

        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    ~DoublyLinkedList() {
        DNode* temp = head;

        while (temp != nullptr) {
            DNode* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }
    }
};
