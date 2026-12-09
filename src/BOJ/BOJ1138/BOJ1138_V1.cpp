#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    // 1 2 3 4 5 6 7
    // 6 1 1 1 2 0 0
    // 7
    // 6 7 (7이 있으므로 7앞이어야함)
    // 6 7 5

    int N;
    cin >> N;

    vector<int> arr(N+1);
    vector<int> ret;
    for (int i=1; i<=N; i++) {
        cin >> arr[i];
    }

    ret.push_back(N);
    for (int i=N-1; i>0; i--) {
        ret.insert(ret.begin() + arr[i],i);
    }

    for (int i=0; i<N; i++) {
        cout << ret[i] << " ";
    }
    return 0;
}