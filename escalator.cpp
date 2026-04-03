#include <iostream>
using namespace std;

class StackBase {
public:
    virtual void push(int value) = 0;
    virtual void pop() = 0;
    virtual void top() = 0;
    virtual void isEmpty() = 0;
    virtual void isFull() = 0;
};

class Stack : public StackBase {
private:
    int arr[5];
    int topIndex;

public:
    Stack() {
        topIndex = -1;
    }

    void push(int value) {
        if (topIndex == 4) {
            cout << "Stack is FULL!\n";
        } else {
            topIndex++;
            arr[topIndex] = value;
            cout << value << " pushed into stack.\n";
        }
    }

    void pop() {
        if (topIndex == -1) {
            cout << "Stack is EMPTY!\n";
        } else {
            cout << arr[topIndex] << " popped from stack.\n";
            topIndex--;
        }
    }

    void top() {
        if (topIndex == -1) {
            cout << "Stack is EMPTY!\n";
        } else {
            cout << "Top element: " << arr[topIndex] << endl;
        }
    }

    void isEmpty() {
        if (topIndex == -1) {
            cout << "Stack is EMPTY.\n";
        } else {
            cout << "Stack is NOT EMPTY.\n";
        }
    }

    void isFull() {
        if (topIndex == 4) {
            cout << "Stack is FULL.\n";
        } else {
            cout << "Stack is NOT FULL.\n";
        }
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n--- STACK MENU ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Check Empty\n";
        cout << "5. Check Full\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            s.push(value);
            break;
        case 2:
            s.pop();
            break;
        case 3:
            s.top();
            break;
        case 4:
            s.isEmpty();
            break;
        case 5:
            s.isFull();
            break;
        case 6:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}