#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    string a,b;
    cin >> a >> b;
    int ret=INT_MAX, a_len, b_len;
    a_len = a.length();
    b_len = b.length();

    for (int st=0; st<=b_len-a_len; st++) {
        int cnt=0;
        for (int i=0; i<a_len; i++) {
            if (a[i] != b[st+i]) cnt++;
        }
        ret = min(cnt, ret);
    }

    cout << ret;




    return 0;
}