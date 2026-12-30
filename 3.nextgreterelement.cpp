#include <iostream>
#include <stack>
using namespace std;

int main() {
    int arr[] = {4, 5, 2, 25};
    int n = 4;

    int ans[4];
    stack<int> st;

    for(int i = n - 1; i >= 0; i--) {

        while(!st.empty() && st.top() <= arr[i]) {
            st.pop();
        }

        if(st.empty()) {
            ans[i] = -1;
        }
        else {
            ans[i] = st.top();
        }

        st.push(arr[i]);
    }

    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
