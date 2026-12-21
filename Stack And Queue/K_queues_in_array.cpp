// t.c : O(1)
// s.c : O(n+k)

class kQueues {

  public:
    int n;
    int k;
    int freeslot;
    int* arr;
    int* next;
    int* front;
    int* rear;
    
    kQueues(int n, int k) {
        // Initialize your data members
        this -> n = n;
        this -> k = k;
        arr = new int[n];
        front = new int[k];
        rear = new int[k];
        
        for(int i=0 ; i<k ; i++) {
            front[i] = -1;
            rear[i] = -1;
        }

        next = new int[n];
        
        for(int i=0 ; i<n-1 ; i++) {
            next[i] = i+1;
        }
        next[n-1] = -1;
        freeslot = 0;
    }

    void enqueue(int x, int i) {
        if(!isFull()) {
            int index = freeslot;
            freeslot = next[index];
            // check front
            if(front[i] == -1) {
                // first element is being pushed
                front[i] = index;
            }
            else {
                next[rear[i]] = index;
            }
            
            next[index] = -1;
            rear[i] = index;
            arr[index] = x;
        }
    }

    int dequeue(int i) {
        // dequeue element from queue i
        if(isEmpty(i)) {
            return -1;
        }
        else{
            int index = front[i];
            int ans = arr[index];
            front[i] = next[index];
            next[index] = freeslot;
            freeslot = index;
            return ans;
        }
    }

    bool isEmpty(int i) {
        if(front[i] == -1) {
            return true;
        }
        else {
            return false;
        }
    }

    bool isFull() {
        if(freeslot == -1) {
            return true;
        }
        else {
            return false;
        }
    }
};

