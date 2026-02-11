#include <iostream>
using namespace std;

class Stack {
private:
    int *arr;       // Array to store stack elements
    int top;        // Index of the top element
    int capacity;   // Maximum capacity of the stack

public:
    // Constructor
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1;   // Stack is empty initially
    }

    // Destructor
    ~Stack() {
        delete[] arr;
    }

    // Function to add an element to the stack
    void push(int item) {
        // TODO: Check if stack is full
     if(isFull()==true){
        cout<<"Sorry stack is empty";
        return;
     }   
        // If not full, increase top and insert item
        arr[++top]=item;
    }

    // Function to remove the top element
    int pop() {
        // TODO: Check if stack is empty
       if (isEmpty()==true){
        cout<<"Sorry stuck is full.Nothin to pop";
        return -1;
       }
        // If not empty, return the top element and decrease top
        return arr[top--];
    }

    // Function to see the top element
    int peek() {
    if(isEmpty()==true){
        cout<<"Sorry stack is empty.There is no pick element";
    }
        // TODO: Return the element at 'top' without removing it
        return arr[top];
    }

    // Function to check if stack is empty
    bool isEmpty() {
        // TODO: return true if stack is empty
        return (top==-1);
    }

    // Function to check if stack is full
    bool isFull() {
        // TODO: return true if stack is full
        return (top==capacity-1);
    }
};

// Test the stack
int main() {
    Stack st(5);  // Create stack of integers with capacity 5

    // Students will test their implementation here
    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.peek() << endl;  // Expected 30
    cout << "Popped: " << st.pop() << endl;        // Expected 30
    cout << "Popped: " << st.pop() << endl;        // Expected 20

    return 0;
}
