
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N);
        vector<int> visited(101, 0);

        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }

        int ans = 0;

        visited[A[0]] = 1;

        for (int i = 1; i < N; i++) {

            if (A[i] != A[i-1] && visited[A[i]] == 1) {
                ans++;
            }

            visited[A[i]] = 1;
        }

        cout << ans << endl;
    }

    return 0;
}
