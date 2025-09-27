
#include <iostream>
using namespace std;

#define MAX 100

int Stack[MAX];  /// Stack array
int topIndex = -1;  /// let index of the top element

/// Push operation
void push(int value)
{
    if (topIndex >= MAX - 1)
    {
        cout << "Stack Overflow!" << endl;
        return;
    }
    topIndex++;
    Stack[topIndex] = value;
    cout << value << " pushed to stack." << endl;
}

/// Pop operation
void pop()
{
    if (topIndex < 0)
    {
        cout << "Stack Underflow!" << endl;
        return;
    }
    cout << Stack[topIndex] << " popped from stack." << endl;
    topIndex--;
}

/// Top operation
int top()
{
    if (topIndex < 0)
    {
        cout << "Stack is empty!" << endl;
        return -1;
    }
    return Stack[topIndex];
}

// Check if stack is empty
bool isEmpty()
{
    return topIndex == -1;
}

/// Get the size of the stack
int size()
{
    return topIndex + 1;
}

/// Display the stack
void display()
{
    if (isEmpty())
    {
        cout << "Stack is empty!" << endl;
        return;
    }
    cout << "Stack elements (top to bottom): ";
    for (int i = topIndex; i >= 0; i--)
    {
        cout << Stack[i] << " ";
    }
    cout << endl;
}

int main()
{
    push(10);
    push(20);
    push(30);

    display();  /// Should show 30 20 10

    cout << endl;
    cout << "Top element: " << top() << endl;

    cout << endl;
    pop();
    cout << endl;
    display();  /// Should show 20 10

    cout << endl;
    cout << "Stack size: " << size() << endl;


    cout << endl;
    if (isEmpty())
    {
        cout << "Is stack empty? Yes" << endl;
    }
    else
    {
        cout << "Is stack empty? No" << endl;
    }

    return 0;
}
