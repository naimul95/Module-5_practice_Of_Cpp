#include<bits/stdc++.h>
using namespace std;
int main() {
    int a;
    cin >> a;

    for (int i = 0; i< a; i++) {
        int N, S;
        cin >> N >> S;
        int A[105]; 
        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }
       int result=1;

        for (int i = 0; i < N; i++) {
            for (int j = i + 1; j < N; j++) {
                for (int k = j + 1; k < N; k++) {
                    if (A[i] + A[j] + A[k] == S) {
                       result=2;
                    }
                }
            }
        }

        if (result==1) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
        }
    }

    return 0;
}