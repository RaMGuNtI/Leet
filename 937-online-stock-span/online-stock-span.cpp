class StockSpanner {
public:
    vector<int> stocks;
    stack<int> st;
    StockSpanner() {
        stocks = {};
        st = {};
    }
    
    int next(int price) {
        stocks.push_back(price);
        while(!st.empty() && stocks[st.top()]<=price) st.pop();
        int return_val;

        int idx = static_cast<int>(stocks.size()) - 1;
        int span = st.empty() ? (idx + 1) : (idx - st.top());
        st.push(idx);

        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */