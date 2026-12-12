#include <iostream>
using namespace std;
class stack
{
    int *stk;
    int top;
    int size;

public:
    stack(int m)
    {
        size = m;
        stk = new int[size];
        top = -1;
    }

    bool isFull() // Is Stack is Full or Not
    {
        if (top == size - 1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    bool push(int data)
    { // Inserting data
        if (isFull())
        {
            return false;
        }
        top++;
        stk[top] = data;
        cout << "Data is inserted " << endl;
        return true;
    }

    bool isEmpty()
    {
        if (top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    int peek()
    {
        if (isEmpty())
        {
            return -1;
        }
        int data = stk[top];

        top--;
        return data;
    }
};

int main()
{
    int size;
    int value;
    cout << "How many do you want to make size of stack" << endl;
    cin >> size;

    stack s(size);

    for (int i = 0; i < size; i++)
    {
        cout << "Values:" <<""; 
        cin >> value;
        s.push(value);
    }
    cout << "Stack Completed" << endl;
    s.peek();
    return 0;
}