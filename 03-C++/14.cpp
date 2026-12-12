#include <iostream>

using namespace std;

int main() {
    string array3[4];

    for (int i = 0; i < 4; i++) {
        cin >> array3[i];
    }

    for (int i = 0; i < 4; i++) {
        cout << i << ". indeks degeri: " << array3[i] << endl;
    }

    return 0;
}
