class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for (int a : asteroids) {
            bool destroyed = false;
            while (!st.empty() && st.top() > 0 && a < 0) {
                if (st.top() < -a) {
                    st.pop(); 
                } else if (st.top() == -a) {
                    st.pop();   
                    destroyed = true;
                    break;
                } else {
                    destroyed = true; 
                    break;
                }
            }
            if (!destroyed) {
                st.push(a);
            }
        }

        vector<int> res(st.size());
        for (int i = (int)st.size() - 1; i >= 0; i--) {
            res[i] = st.top();
            st.pop();
        }
        return res;
    }
};