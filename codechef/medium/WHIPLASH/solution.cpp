
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, S;
        cin >> N >> S;

        vector<long long> D(N), A(N);

        for (int i = 0; i < N; i++)
            cin >> D[i];

        for (int i = 0; i < N; i++)
            cin >> A[i];

        long long fast = 0;
        bool possible = true;

        for (int i = 0; i < N; i++) {

            if (A[i] > D[i] + 2 * fast) {

                fast = (A[i] - D[i] + 1) / 2;

            }

            if (fast > D[i]) {
                possible = false;
                break;
            }
        }

        if (!possible) {
            cout << -1 << endl;
        }
        else {
            cout << S + 4 * fast << endl;
        }
    }

    return 0;
}
