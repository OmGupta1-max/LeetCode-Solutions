class MinStack {
public:
    stack<long long> st;
    long long min;
    long long x;

    MinStack() {

    }

    void push(int value) {
        if (st.empty()) {
            min = value;
            st.push(value);
        } else if (value > min) {
            st.push(value);
        } else {
            st.push(2ll *value -min);
            min = value;
        }
    }

    void pop() {
        if (st.empty()) {
            return;
        }
        x = st.top();
        st.pop();
        if (x < min) {
            min = 2ll * min - x;
        }
    }

    int top() {
        if (st.empty()) {
            return 0;
        }
        x = st.top();
        if (x < min) {
            return min;
        }
        return x;
    }

    int getMin() {
        return min;
    }
};