#include <iostream>
using namespace std;

void pyramid(int i, int N) {
    if (i > N) return;
    for (int j = 0; j < N - i; j++) cout << " ";
    for (int j = 0; j < 2 * i - 1; j++) cout << "*";
    cout << "\n";
    pyramid(i + 1, N);
}

int main() {
    int N;
    cin >> N;
    pyramid(1, N);
}
