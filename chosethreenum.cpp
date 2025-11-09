#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, S;
        cin >> N >> S;

        int A[100];
        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }

        int found = 0; // flag হিসেবে int ব্যবহার

        // triple nested loop
        for(int i = 0; i < N && found == 0; i++) {
            for(int j = i + 1; j < N && found == 0; j++) {
                for(int k = j + 1; k < N && found == 0; k++) {
                    if(A[i] + A[j] + A[k] == S) {
                        found = 1; // sum found
                        break;
                    }
                }
            }
        }

        if(found == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
