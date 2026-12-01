#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    cin >> N;

    vector<int> A(N);
    vector<int> B(N);

    for (int i=0; i<N; i++) cin >> A[i];
    for (int i=0; i<N; i++) cin >> B[i];

    sort(A.begin(), A.end(), greater());
    sort(B.begin(), B.end());

    int ret = 0;
    for (int i=0; i<N; i++) {
        ret += (A[i] * B[i]);
    }

    cout << ret;

    return 0;
}