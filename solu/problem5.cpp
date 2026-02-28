#include <iostream>
using namespace std;

void print(int n) {
    if (n == 0) return;
    print(n / 2);
    cout << n % 2;
}

int main() {
    int x, N;
    cin >> x;
    while (x--) {
        cin >> N;
        print(N);
        cout << '\n';
    }
}
