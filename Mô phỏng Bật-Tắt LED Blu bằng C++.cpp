#include <iostream>
using namespace std;

int main() {
    bool ledState = false; // OFF
    int input;

    cout << "=== Mo phong LED STM32 tren Console ===\n";
    cout << "Nhap 1: Bat LED | 0: Tat LED | 2: Thoat\n";

    while (true) {
        cout << "Lenh: ";
        cin >> input;

        if (input == 1) {
            ledState = true;
            cout << "[GPIO PC13] LED ON\n";
        } else if (input == 0) {
            ledState = false;
            cout << "[GPIO PC13] LED OFF\n";
        } else if (input == 2) {
            cout << "Thoat mo phong.\n";
            break;
        } else {
            cout << "Lenh khong hop le.\n";
        }
    }

    return 0;
}