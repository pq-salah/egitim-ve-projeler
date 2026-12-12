#include <iostream>

using namespace std;

int main() {
    int a, b;
    string islem;

    cout << "Hesap Makinesi Programına Hoşgeldiniz..." << endl;

    cout << "1.Islem : Toplama Islemi " << endl;
    cout << "2.Islem : Cikarma Islemi " << endl;
    cout << "3.Islem : Carpma Islemi " << endl;
    cout << "4.Islem : Bölme Islemi " << endl;

    cout << "İşlemi Giriniz: ";
    cin >> islem;

    if (islem == "1") {
        cout << "a:";
        cin >> a;
        cout << "b:";
        cin >> b;
        cout << "Toplamları : " << a + b << endl;
    }
    else if (islem == "2") {
        cout << "a:";
        cin >> a;
        cout << "b:";
        cin >> b;
        cout << "Farkları : " << a - b << endl;
    }
    else if (islem == "3") {
        cout << "a:";
        cin >> a;
        cout << "b:";
        cin >> b;
        cout << "Çarpımları : " << a * b << endl;
    }
    else if (islem == "4") {
        cout << "a:";
        cin >> a;
        cout << "b:";
        cin >> b;
        cout << "Bölümleri : " << a / b << endl;
    }
    else {
        cout << "Geçersiz İşlem..." << endl;
    }

    return 0;
}
