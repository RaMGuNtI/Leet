struct Node {
    string val;
    Node* prev;
    Node* next;

    Node(string val = "", Node* prev = nullptr,
         Node* next = nullptr) {
        this->val = val;
        this->prev = prev;
        this->next = next;
    }
};

class BrowserHistory {
public:
    Node* head;

    BrowserHistory(string homepage) {
        head = new Node(homepage);
    }

    void visit(string url) {
        Node* temp = head->next;

        while (temp) {
            Node* nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        Node* nextPage = new Node(url, head);
        head->next = nextPage;
        head = nextPage;
    }

    string back(int steps) {
        while (steps-- > 0 && head->prev) {
            head = head->prev;
        }

        return head->val;
    }

    string forward(int steps) {
        while (steps-- > 0 && head->next) {
            head = head->next;
        }

        return head->val;
    }

    ~BrowserHistory() {
        while (head->prev) {
            head = head->prev;
        }

        while (head) {
            Node* temp = head->next;
            delete head;
            head = temp;
        }
    }
};