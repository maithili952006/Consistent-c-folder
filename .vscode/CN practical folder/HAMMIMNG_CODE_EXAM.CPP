#include <iostream>
using namespace std;

int main() {
    int data[4];
    cout << "Enter 4 data bits (0 or 1): ";
    for (int i = 0; i < 4; i++) cin >> data[i];

    int code[7];

    // Place data bits at positions 3,5,6,7
    code[2] = data[0]; // d1
    code[4] = data[1]; // d2
    code[5] = data[2]; // d3
    code[6] = data[3]; // d4

    // Calculate parity bits
    code[0] = code[2] ^ code[4] ^ code[6]; // P1
    code[1] = code[2] ^ code[5] ^ code[6]; // P2
    code[3] = code[4] ^ code[5] ^ code[6]; // P4

    cout << "Transmitted Hamming code: ";
    for (int i = 0; i < 7; i++) {
        cout << code[i] << " ";
    }
    cout << endl;

    // Simulate an error (flip one bit)
    code[3] ^= 1; // introduce error at position 4
    cout << "Received code with error: ";
    for (int i = 0; i < 7; i++) {
        cout << code[i] << " ";
    }
    cout << endl;

    // Syndrome calculation
    int s1 = code[0] ^ code[2] ^ code[4] ^ code[6];
    int s2 = code[1] ^ code[2] ^ code[5] ^ code[6];
    int s4 = code[3] ^ code[4] ^ code[5] ^ code[6];

    int errorPos = s1 + (s2 << 1) + (s4 << 2);

    if (errorPos != 0) {
        cout << "Error detected at position: " << errorPos << endl;
        code[errorPos - 1] ^= 1; // correct the error
        cout << "Error corrected.\n";
    } else {
        cout << "No error detected.\n";
    }

    cout << "Corrected code: ";
    for (int i = 0; i < 7; i++) {
        cout << code[i] << " ";
    }
    cout << endl;

    cout << "Decoded data bits: ";
    cout << code[2] << " " << code[4] << " " << code[5] << " " << code[6] << endl;

    return 0;
}