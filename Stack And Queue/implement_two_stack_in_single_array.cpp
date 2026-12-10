// tc = O(n)
// sc = O(1)

class twoStacks {
    int arr[100];
    int size = 100;
    int top1, top2;

  public:
    twoStacks() {
        top1 = -1;
        top2 = size;
    }

    void push1(int x) {
        if(top2 - top1 > 1) {
            top1++;
            arr[top1] = x;
        }
    }

    void push2(int x) {
        if(top2 - top1 > 1) {
            top2--;
            arr[top2] = x;
        }
    }

    int pop1() {
        int ans = arr[top1];
        if(top1 >= 0) {
            top1--;
        }
        else{
            return -1;
        }
        return ans;
    }

    int pop2() {
        int ans = arr[top2];
        if(top2 < size) {
            top2++;
        }
        else {
            return -1;
        }
        return ans;
    }
};
