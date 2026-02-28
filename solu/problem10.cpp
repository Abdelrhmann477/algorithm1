#include <iostream>
using namespace std;

long long print(int N) {
    if (N <= 1) return 1;
    return N * print(N - 1);
}

int main() {
    int N;
    cin >> N;
    cout << print(N) << endl;
}
