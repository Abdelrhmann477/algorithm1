#include <iostream>
using namespace std;

void print(int A[], int i) {
    if (i < 0) return;
    if (i % 2 == 0) cout << A[i] << " ";
    print(A, i - 1);
}

int main() {
    int N;
    cin >> N;
    int A[N];
    for (int i = 0; i < N; i++)
        cin >> A[i];

    print(A, N - 1);
    cout << endl;
}
