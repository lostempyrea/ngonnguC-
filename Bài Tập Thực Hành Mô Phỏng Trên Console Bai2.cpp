#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int freq;
    int pw_us;

    cout << "Nhap tan so PWM (Hz): ";
    cin >> freq;
    cout << "Nhap do rong xung (us): ";
    cin >> pw_us;

    double period_us = 1e6 / freq;
    double duty = (pw_us / period_us) * 100.0;

    cout << fixed << setprecision(2);
    cout << "Chu ky: " << period_us << " us\n";
    cout << "Duty cycle: " << duty << " %\n";

    int high_len = (int)(duty / 100.0 * 50);
    string bar(high_len, '#');
    bar += string(50 - high_len, '-');
    cout << "[" << bar << "]\n";
    return 0;
}