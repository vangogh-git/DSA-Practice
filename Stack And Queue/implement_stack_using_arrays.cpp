// t.c : O(1)
// s.c : O(1)

class myStack {
  public:
    int top;
    int *arr;
    int size;
    myStack(int n) {
        this -> size = n;
        arr = new int[size];
        top = -1;
    }

    bool isEmpty() {
        if(top == -1) {
            return true;
        }
        return false;
    }

    bool isFull() {
        if(size-top <=1) {
            return true;
        }
        return false;
    }

    void push(int x) {
        if(size-top > 1) {
            top++;
            arr[top] = x;
        }
    }

    void pop() {
        if(top>=0) {
            top--;
        }
    }

    int peek() {
        if(top >=0 && top < size) {
            return arr[top];
        }
    }
};
