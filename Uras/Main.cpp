#include "Laptop.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    const int N = 3;
    Laptop laptops[N];

    for (int i = 0; i < N; ++i) {
        cout << "\nEnter model #" << i + 1 << ": ";
        getline(cin, laptops[i].model);
        if (laptops[i].model.empty()) {
            cout << "try again.\n";
            --i;
            continue;
        }

        cout << "Enter color for laptop #" << i + 1 << ": ";
        getline(cin, laptops[i].color);

        while (true) {
            cout << "Enter price for laptop #" << i + 1 << ": ";
            string s;
            getline(cin, s);
            try {
                laptops[i].price = stod(s);
                break;
            }
            catch (...) {
                cout << "Invalid price — enter a number (e.g. 123.45).\n";
            }
        }
    }

    cout << "\nYou entered:\n";
    for (int i = 0; i < N; ++i) {
        cout << "\nLaptop #" << (i + 1) << ":\n";
        laptops[i].display();
    }
}