# include <iostream>
using namespace std;

class queue {

    struct Node {
        Node* next;
        int val;

        Node(int v) {
            next = NULL;
            val = v;
        }
    };

    Node* front;
    Node* rear;

public:
    queue() {
        front = NULL;
        rear = NULL;
    }

    void push(int value) {
        Node* newnode = new Node(value);

        if(rear == NULL) front = newnode;
        else {
            rear->next = newnode;
        }

        rear = newnode;

        cout<<value<<" pushed\n";
    }

    void pop() {
        if(front == NULL) {
            cout<<"Queue is underflown!\n";
            return;
        }

        Node* temp = front;
        front = front->next;
        cout<<temp->val<<" is popped!\n";
        if(front == NULL) rear = NULL;
        delete temp;
    }

    int peek() {
        if(front == NULL) {
            cout<<"Queue is underflown!\n";
            return -1;
        }

        return front->val;
    }

    bool isEmpty() {
        return front == NULL;
    }

    void display() {
        if(front == NULL) {
            cout<<"Queue is empty\n";
            return;
        }

        Node* temp = front;
        cout<<"Queue: ";

        while(temp != NULL) {
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};


int main() {
    queue q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout<<"top element: "<<q.peek()<<endl;
    q.display();
    q.pop();
    cout<<"top element after popping: "<<q.peek()<<endl;
    q.display();

    cout<<"is queue empty: "<<q.isEmpty()<<endl;

    return 0;

}