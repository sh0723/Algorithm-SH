#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<pair<int, int>> dp(41);

    dp[0] = {1,0};
    dp[1] = {0,1};

    int n;
    cin >> n;

    for (int i=2; i<=40; i++) {
        dp[i] = {dp[i-1].first + dp[i-2].first, dp[i-1].second + dp[i-2].second};
    }

    for (int i=0; i<n; i++) {
        int num;
        cin >> num;
        cout << dp[num].first << ' ' << dp[num].second << '\n';
    }

    return 0;
}