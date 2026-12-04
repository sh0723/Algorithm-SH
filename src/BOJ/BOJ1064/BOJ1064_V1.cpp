#include <bits/stdc++.h>
using namespace std;
int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    pair<int, int> A,B,C;
    cin >> A.first >> A.second >> B.first >> B.second >> C.first >> C.second;

    if ((B.first- A.first) * (C.second - A.second) == (C.first - A.first) * (B.second - A.second)) {
        cout << "-1.0";
        return 0;
    }

    vector<double> lens(3);
    lens[0] = sqrt((A.first - B.first) * (A.first - B.first) + (A.second - B.second) * (A.second - B.second));
    lens[1] = sqrt((C.first - B.first) * (C.first - B.first) + (C.second - B.second) * (C.second - B.second));
    lens[2] = sqrt((A.first - C.first) * (A.first - C.first) + (A.second - C.second) * (A.second - C.second));

    sort(lens.begin(), lens.end());
    double ret = 2 * (lens[2] - lens[0]);

    cout << fixed << setprecision(15);
    cout << ret;



    return 0;
}