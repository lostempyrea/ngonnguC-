#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    int delayMs;
    cout << "=== Mo phong LED Blink ===\n";
    cout << "Nhap do tre (ms): ";
    cin >> delayMs;

    bool led = false;
    for (int i = 0; i < 10; i++) { // nhap nhay 10 lan
        led = !led;
        cout << "[LED] " << (led ? "ON" : "OFF") << endl;
        this_thread::sleep_for(chrono::milliseconds(delayMs));
    }

    cout << "Hoan thanh mo phong.\n";
    return 0;
}