# include <iostream>
using namespace std;

class stack {

    struct Node {
        Node* next;
        int val;

        Node(int v) {
            next = NULL;
            val = v;
        }
    };

    Node* top;

public:
    stack() {
        top = NULL;
    }

    void push(int value) {
        Node* newnode = new Node(value);

        newnode->next = top;

        top = newnode;

        cout<<value<<" pushed\n";
    }

    void pop() {
        if(top == NULL) {
            cout<<"Stack is underflown!\n";
            return;
        }

        Node* temp = top;
        top = top->next;
        cout<<temp->val<<" is popped!\n";
        delete temp;
    }

    int peek() {
        if(top == NULL) {
            cout<<"Stack is underflown!\n";
            return -1;
        }

        return top->val;
    }

    bool isEmpty() {
        return top == NULL;
    }

    void display() {
        if(top == NULL) {
            cout<<"Stack is empty\n";
            return;
        }

        Node* temp = top;
        cout<<"Stack: ";

        while(temp != NULL) {
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};


int main() {
    stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    cout<<"top element: "<<s.peek()<<endl;
    s.display();
    s.pop();
    cout<<"top element after popping: "<<s.peek()<<endl;
    s.display();

    cout<<"is stack empty: "<<s.isEmpty()<<endl;

    return 0;

}