#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);


    int a,b;
    cin >> a >> b;

        vector<bool> is_prime(100001, true);
        is_prime[0] = false;
        is_prime[1] = false;

        // 에라토스테네스의 체 알고리즘
        for (int i = 2; i <= sqrt(100000); i++) {
            if (!is_prime[i]) continue;
            for (int j = 2; i * j <= 100000; j++) is_prime[i * j] = false;
        }

    int ret = 0;
    for (int t=a; t<=b; t++) {
        int cnt = 0;
        int tar = t;

        for (int i=2; i * i<=t; i++) {
            while(tar % i == 0) {
                cnt ++;
                tar /= i;
            }
        }
        if (tar > 1) cnt++;
        if (is_prime[cnt]) ret++;
    }

    cout << ret;


    return 0;
}