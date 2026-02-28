#include <iostream>
using namespace std;

void print(int n) {
    if (n == 0) return;
    print(n / 10);
    cout << n % 10 << " ";
}

int main() {
    int x;
    cin >> x;
    while (x--) {
        int N;
        cin >> N;
        if (N == 0) cout << 0;
        else print(N);
        cout << "\n";
    }
    return 0;
}
