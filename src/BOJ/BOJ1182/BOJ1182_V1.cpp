#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N,S;
    cin >> N >> S;

    vector<int> arr(N);

    for (int i=0; i<N; i++) {
        cin >> arr[i];
    }

    int ret = 0;

    for (int i=1; i<(1 << N); i++) {
        long long int sum = 0;
        for (int j=0; j<20; j++) {
            if (i & (1<<j)) sum += arr[j];
        }
        if (sum == S) ret++;
    }

    cout << ret;
    return 0;
}