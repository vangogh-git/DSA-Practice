// tc : O(1)
// sc : O(n)
// this is a very important space optimized solution

class kStacks {

    // main array to store elements
    int *arr;
    int *top;
    int *next;
    int freespot;
    int n,k;

  public:
    kStacks(int n, int k) {
        arr = new int[n];
        this -> n = n;
        this -> k = k;
        top = new int[k];
        next = new int[n];
        
        // inisialize top values
        for(int i=0 ; i<k ; i++) {
            top[i] = -1;
        }
        
        // next initialize
        for(int i=0 ; i<n-1 ; i++) {
            next[i] = i+1;
        }
        next[n-1] = -1;
        freespot = 0;
    }
    

    void push(int x, int i) {
        
        if(freespot != -1) {
            int index = freespot;
            arr[index] = x;
            freespot = next[index];
            // i itself is the index of top 
            next[index] = top[i];
            top[i] = index;
        }
        
    }

    int pop(int i) {
        if(top[i] == -1) return -1;
        int index = top[i]; // element popped from this index
        int popped = arr[index];
        top[i] = next[index];
        next[index] = freespot;
        freespot = index;
        return popped;
    }
};
