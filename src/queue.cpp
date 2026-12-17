#include <iostream>
using namespace std;

class Queue {
private:
    int arr[100];
    int front, rear, count;

public:
    Queue() {
        front = 0;
        rear = -1;
        count = 0;
    }

    void insert(int value) {
        if (count == 100) {
            cout << "Queue Overflow\n";
            return;
        }

        rear = (rear + 1) % 100;
        arr[rear] = value;
        count++;
    }

    void deleteValue() {
        if (count == 0) {
            cout << "Queue Underflow\n";
            return;
        }

        front = (front + 1) % 100;
        count--;
    }

    bool search(int value) {
        for (int i = 0; i < count; i++) {
            if (arr[(front + i) % 100] == value)
                return true;
        }

        return false;
    }

    void traverse() {
        for (int i = 0; i < count; i++) {
            cout << arr[(front + i) % 100] << " ";
        }

        cout << endl;
    }
};
