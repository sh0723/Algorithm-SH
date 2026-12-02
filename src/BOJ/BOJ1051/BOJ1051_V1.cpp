#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    // N,M 의 크기중 작은 값이 가능한 최댓값
    // 해당 작은 값부터 시작해서 1까지 진행 ..

    int N,M;

    cin >> N >> M;
    int top = min(N,M);

    vector<vector<int>> arr(N, vector<int>(M));

    for (int i=0; i<N; i++) {
        string s;
        cin >> s;
        for (int j=0; j<M; j++) {
            arr[i][j] = s[j] - '0';
        }
    }

    for (int s=top; s>=0; s--) {
        for (int i=0; i<=N-s; i++) {
            for (int j=0; j<=M-s; j++) {
                if (arr[i][j] == arr[i][j+s-1] && arr[i][j+s-1] == arr[i+s-1][j+s-1] && arr[i+s-1][j] == arr[i+s-1][j+s-1]) {
                    cout << s*s;
                    return 0;
                }
            }
        }
    }


    return 0;
}