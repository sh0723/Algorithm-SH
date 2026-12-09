#include <bits/stdc++.h>
using namespace std;
bool cmp(string a, string b) {
    return a.length() < b.length();
}
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    cin >> N;

    vector<string> arr(N);

    for (int i=0; i<N; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end(), cmp);

    int er_tar = 0;
    for (int i=0; i<N; i++) {
        for (int j=i+1; j<N; j++) {
            if (arr[j].compare(0, arr[i].size(), arr[i]) == 0) {
                er_tar ++;
                break;
            }
        }
    }

    cout << N-er_tar;


    return 0;
}