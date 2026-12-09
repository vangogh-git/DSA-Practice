// t.c : O(1)
// s.c : O(1)

class myQueue {

  public:
    int* arr;
    int size;
    int front;
    int rear;
    
    myQueue(int n) {
        this -> size = n;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    bool isEmpty() {
        if(front == -1 && rear==-1) return true;
        return false;
    }

    bool isFull() {
        if((front == 0 && rear == size-1) ||  front == (rear+1) % size ) {
            return true;
        }
        return false;
    }

    void enqueue(int x) {
        
        if(!isFull()) {
            if(front == -1) {
                front = 0;
                rear = 0;
                arr[rear] = x;
            }
            else if(rear == size-1 && front !=0) {
                rear = 0;
                arr[rear] = x;
            }
            else {
                rear++;
                arr[rear] = x;
            }
        }
    }

    void dequeue() {
        if(!isEmpty()) {
            if(front == rear) {
                front = -1;
                rear = -1;
            }
            else if(front == size-1) {
                arr[front] = -1;
                front = 0;
            }
            else {
                arr[front] = -1;
                front++;
            }
        }
    }

    int getFront() {
        if(!isEmpty()) {
            return arr[front];
        }
        return -1;
    }

    int getRear() {
        if(!isEmpty()) {
            return arr[rear];
        }
        return -1;
    }
};
