class LRUCache {
public:
    class Node {
        public:
            int val, key;
            Node* next;
            Node* prev;

            Node(int k, int v){
                val = v;
                key = k;
                next = prev = nullptr;
            }
    };

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);
    unordered_map<int, Node*> mp;
    int limit;

    void addNode(Node* newNode){
        Node* oldNext = head->next;
        
        head->next = newNode;
        oldNext->prev = newNode;

        newNode->next = oldNext;
        newNode->prev = head;
    }

    void delNode(Node* oldNode){
        Node* oldPrev = oldNode->prev;
        Node* oldNext = oldNode->next;

        oldPrev->next = oldNext;
        oldNext->prev = oldPrev;
    }

    LRUCache(int capacity) {
        limit = capacity;
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if(!mp.contains(key)) return -1;

        Node* targetNode = mp[key];
        delNode(targetNode);
        addNode(targetNode);

        return targetNode->val;
    }
    
    void put(int key, int value) {
        if(mp.contains(key)){
            Node* oldNode = mp[key];
            delNode(oldNode);
            mp.erase(key);
        }

        if(limit==mp.size()){
            Node* LRN = tail->prev;
            delNode(LRN);
            mp.erase(LRN->key);
        }

        Node* newNode = new Node(key, value);
        addNode(newNode);
        mp[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */