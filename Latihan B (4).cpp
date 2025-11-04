#include <iostream>
using namespace std;

int y(int x) {
    if (x == 1 || x == 2) {
        return 1;
    }
    
    int a = 1, b = 1, c;
    for (int i = 3; i <= x; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int jumlah;
    
    for (int i = 1; i <=6; i++) {
        int x;
        cout << "Masukkan x ke-" << i << ": ";
        cin >> x;
        cout << "y(" << x << ") = " << y(x) << endl;
    }
    
    return 0;
}

