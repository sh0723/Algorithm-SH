#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);
    
    int N,K;
    cin >> N >> K;

    deque<int> arr;
    queue<int> ret;

    for (int i=1; i<=N; i++) {
        arr.push_back(i);
    }

    for (int i=0; i<N; i++) {
        for (int j=1; j<K; j++) {
            arr.push_back(arr.front());
            arr.pop_front();
        }
        ret.push(arr.front());
        arr.pop_front();
    }

    cout << '<';
    while(true) {
        cout << ret.front();
        ret.pop();
        if (ret.empty()) {
            break;
        }
        cout << ", ";
    }
    cout << '>';
    return 0;
}