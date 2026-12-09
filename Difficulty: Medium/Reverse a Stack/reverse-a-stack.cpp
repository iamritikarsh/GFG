class Solution {
public:

    void insertatbottom(stack<int> &st, int element) {
        if(st.empty()) {
            st.push(element);
            return;
        }

        int top_elm = st.top();
        st.pop();

        insertatbottom(st, element);

        st.push(top_elm);
    }

    void reverseStack(stack<int> &st) {
        if(st.empty()) {
            return;
        }

        int top = st.top();
        st.pop();

        reverseStack(st);

        insertatbottom(st, top);
    }
};