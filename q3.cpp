#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    vector<int> a = {4, 5, 2, 25};
    int n = a.size();

    vector<int> res(n, -1);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && a[i] > a[st.top()]) {
            res[st.top()] = a[i];
            st.pop();
        }
        st.push(i);
    }

    for (int x : res) {
        cout << x << " ";
    }
}
