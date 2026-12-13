#include <iostream>
using namespace std;

#define SIZE 5

class Stack {
    private:
    int arr[SIZE];
    int top;
    
    public:

    //Constructor
    Stack() {
        top = -1;
    }

    //Check if Stack is empty
    bool isEmpty() {
        return top == -1;
    }

    //Checking if its full
    bool isFull() {
        return top == SIZE - 1;
    }

    //Inserting an element
    void push(int value){
        if (isFull()){
            cout << "Stack overflow! Cannot push " << value << endl;
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " pushed to stack." << endl;
        }
    }

    // Removing top element
    void pop() {
        if (isEmpty()){
            cout << " Stack underflow! Cannot pop from empty stack." << endl;
        }
        else {
            cout << arr[top] << "removed" << endl;
            top--;
        }
    }

    //Returning first element
    int peek() {
        if(isEmpty()) {
            cout << "Stack is empty! Cannot peek." << endl;
            return -1; // Return a sentinel value indicating an error
        }
        return arr[top];
    }

    //Destructor
    ~Stack() {
        cout << "Stack destroyed." << endl;
    }

    //calculating average of array elements

    int array[10] = {1,2,3,4,5,6,7,8,9,10};
    int sum = 0;
    double average = 0.0;

    void calculateAverage() {
        for (int i = 0; i < 10; i++) {
            sum += array[i];
        }
        average = (double)sum / 10;
    }
};
int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.calculateAverage();
    cout << "Average of array elements is: " << s.average << endl;

    cout << "Top element is: " << s.peek() << endl;
    s.pop();
    cout << "Top element after pop is: " << s.peek() << endl;
    return 0;
}