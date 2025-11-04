#include <iostream>
using namespace std;

int y(int x) {
    return x * x + 1;
}

int main() {
    for (int i = 1; i <= 6; i++) {
        int x;
        cout << "Masukkan x ke-" << i << ": ";
        cin >> x;
        cout << "y(" << x << ") = " << y(x) << endl;
    }
    return 0;
}
