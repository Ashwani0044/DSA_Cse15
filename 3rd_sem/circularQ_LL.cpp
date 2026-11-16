// implementing circular queue using linked list
# include <iostream>
using namespace std;

struct Node {
    Node* next;
    int val;
    Node(int v) {
        val = v;
        next = nullptr;
    }
};

void enqueue(Node** front, Node** rear, int value) {
    Node* newNode = new Node(value);
    if (*rear == nullptr) {
        *front = *rear = newNode;
        (*rear)->next = *front; // Point to itself
    } else {
        (*rear)->next = newNode;
        *rear = newNode;
        (*rear)->next = *front; // Maintain circular link
    }
}

void dequeue(Node** front, Node** rear) {
    if (*front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Node* temp = *front;
    if (*front == *rear) { // Only one element
        *front = *rear = nullptr;
    } else {
        *front = (*front)->next;
        (*rear)->next = *front; // Maintain circular link
    }
    delete temp;
}

void display(Node* front, Node* rear) {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }
    Node* temp = front;
    do {
        cout << temp->val << " ";
        temp = temp->next;
    } while (temp != front);
    cout << endl;
}

int main() {
    Node* front = nullptr;
    Node* rear = nullptr;

    enqueue(&front, &rear, 10);
    enqueue(&front, &rear, 20);
    enqueue(&front, &rear, 30);
    display(front, rear);

    dequeue(&front, &rear);
    display(front, rear);

    dequeue(&front, &rear);
    display(front, rear);

    dequeue(&front, &rear);
    display(front, rear);

    return 0;
}