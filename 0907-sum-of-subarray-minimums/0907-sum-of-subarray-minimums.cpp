typedef unsigned long long ll;

class Solution {
public:
    vector<int> getNSL(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            result[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return result;
    }

    vector<int> getNSR(vector<int>& arr, int n) {
        vector<int> result(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            result[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return result;
    }

    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        ll sum = 0;
        const int M = 1000000007;

        for (int i = 0; i < n; ++i) {
            ll d1 = i - NSL[i];
            ll d2 = NSR[i] - i;
            ll totalWays = d1 * d2;
            ll contribution = arr[i] * totalWays;
            sum = (sum + contribution) % M;
        }

        return sum;
    }
};