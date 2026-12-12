#include <iostream>

using namespace std;

int main() {
    string password = "yazilimbilimi";

    string input;
    cout << "Lütfen parolanızı girin: ";

    cin >> input;

    if (password == input) {
        cout << "Parolanızı Doğru Girdiniz..." << endl;
    }
    else {
        cout << "Parolanızı Yanlış Girdiniz..." << endl;
    }

    return 0;
}
