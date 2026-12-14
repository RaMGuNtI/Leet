class MyCircularQueue {
public:
    vector<int> dq;
    int f, b, cap, siz;
    MyCircularQueue(int k) {
        dq = {};
        f = -1;
        b = -1;
        cap = k;
        siz = 0;

        dq.resize(k);    
    }
    
    bool enQueue(int value) {
        if(siz==cap) return false;

        if(siz==0){
            f = 0;
            b = 0;
        }else{
            b++;
        }

        dq[b%cap] = value;
        siz++;

        return true;
    }
    
    bool deQueue() {
        if(siz==0) return false;
        f++;
        siz--;

        return true;
    }
    
    int Front() {
        if(siz==0) return -1;
        return dq[f%cap];
    }
    
    int Rear() {
        if(siz==0) return -1;
        return dq[b%cap];
    }
    
    bool isEmpty() {
        return siz==0;
    }
    
    bool isFull() {
        return siz==cap;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */