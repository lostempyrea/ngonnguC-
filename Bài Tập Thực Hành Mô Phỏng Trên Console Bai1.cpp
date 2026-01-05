#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    const int ms[4] = {500, 1200, 2500, 1200};
    const int period = 33333;

    for (int cycle = 0; cycle < 3; cycle++) {
        int pulse = ms[cycle % 4];
        cout << "Cycle " << cycle + 1 
             << ": pulse = " << pulse << " us / period = " << period << " us\n";
        cout << "0 - " << pulse - 1 << ": HIGH\n";
        cout << pulse << " - " << period - 1 << ": LOW\n\n";

        this_thread::sleep_for(chrono::seconds(1));
    }
    return 0;
}