
// #include <iostream>
// using namespace std;

// // Function to calculate parity bit for a given position
// int parity(int pos, int n, int *arr) {
//     int sum = 0;
//     for (int i = 0; i < n; i++) {
//         if (((i + 1) & (1 << pos)) != 0) {
//             sum ^= arr[i];
//         }
//     }
//     return sum;
// }

// // Function to encode the data using Hamming code
// void encode(int *data, int n, int *encoded) {
//     int r = 0;
//     while ((1 << r) < n + r + 1) {
//         r++;
//     }

//     int j = 0;
//     for (int i = 0; i < n + r; i++) {
//         if (((i + 1) & (i)) == 0) {
//             encoded[i] = 0; // parity placeholder
//         } else {
//             encoded[i] = data[j++];
//         }
//     }

//     for (int i = 0; i < r; i++) {
//         encoded[(1 << i) - 1] = parity(i, n + r, encoded);
//     }
// }

// // Function to decode the data using Hamming code
// bool decode(int *data, int n, int *received) {
//     int r = 0;
//     while ((1 << r) < n + r + 1) {
//         r++;
//     }

//     int error = 0;
//     for (int i = 0; i < r; i++) {
//         int p = parity(i, n + r, received);
//         if (p != received[(1 << i) - 1]) {
//             error += (1 << i);
//         }
//     }

//     if (error != 0 && error <= n + r) {
//         received[error - 1] ^= 1;
//     }

//     int j = 0;
//     for (int i = 0; i < n + r; i++) {
//         if (((i + 1) & (i)) != 0) {
//             data[j++] = received[i];
//         }
//     }

//     return error == 0;
// }

// int main() {
//     int n = 4;
//     int data[n] = {1, 0, 1, 1};

//     int r = 0;
//     while ((1 << r) < n + r + 1) {
//         r++;
//     }

//     int encoded[n + r] = {0};
//     encode(data, n, encoded);

//     cout << "Encoded data: ";
//     for (int i = 0; i < n + r; i++) {
//         cout << encoded[i] << " ";
//     }
//     cout << endl;

//     // Simulate error
//     encoded[3] ^= 1;

//     int decoded[n] = {0};
//     bool success = decode(decoded, n, encoded);

//     cout << "Decoded data: ";
//     for (int i = 0; i < n; i++) {
//         cout << decoded[i] << " ";
//     }
//     cout << endl;

//     if (success) {
//         cout << "No error detected." << endl;
//     } else {
//         cout << "Error corrected during decoding." << endl;
//     }

//     return 0;
// }



// #include <iostream>
// using namespace std;

// // Function to calculate parity bits
// void generateHammingCode(int data[4], int code[7]) {
//     // Place data bits at positions 3,5,6,7
//     code[2] = data[0]; // position 3
//     code[4] = data[1]; // position 5
//     code[5] = data[2]; // position 6
//     code[6] = data[3]; // position 7

//     // Calculate parity bits
//     code[0] = code[2] ^ code[4] ^ code[6];        // P1 covers 1,3,5,7
//     code[1] = code[2] ^ code[5] ^ code[6];        // P2 covers 2,3,6,7
//     code[3] = code[4] ^ code[5] ^ code[6];        // P4 covers 4,5,6,7
// }

// // Function to detect and correct error using syndrome decoding
// int detectAndCorrect(int code[7]) {
//     // Calculate syndrome bits
//     int s1 = code[0] ^ code[2] ^ code[4] ^ code[6]; // parity check for P1
//     int s2 = code[1] ^ code[2] ^ code[5] ^ code[6]; // parity check for P2
//     int s4 = code[3] ^ code[4] ^ code[5] ^ code[6]; // parity check for P4

//     int errorPos = s1 + (s2 << 1) + (s4 << 2); // binary syndrome → position

//     if (errorPos != 0) {
//         cout << "Error detected at position: " << errorPos << endl;
//         code[errorPos - 1] ^= 1; // flip the bit to correct
//         cout << "Error corrected.\n";
//     } else {
//         cout << "No error detected.\n";
//     }

//     return errorPos;
// }

// int main() {
//     int data[4];
//     cout << "Enter 4 data bits (0 or 1): ";
//     for (int i = 0; i < 4; i++) cin >> data[i];

//     int code[7] = {0};
//     generateHammingCode(data, code);

//     cout << "Transmitted Hamming code: ";
//     for (int i = 0; i < 7; i++) cout << code[i] << " ";
//     cout << endl;

//     // Simulate an error (flip one bit)
//     code[3] ^= 1; // introduce error at position 4
//     cout << "Received code with error: ";
//     for (int i = 0; i < 7; i++) cout << code[i] << " ";
//     cout << endl;

//     // Detect and correct
//     detectAndCorrect(code);

//     cout << "Corrected code: ";
//     for (int i = 0; i < 7; i++) cout << code[i] << " ";
//     cout << endl;

//     // Extract original data bits
//     cout << "Decoded data bits: ";
//     cout << code[2] << " " << code[4] << " " << code[5] << " " << code[6] << endl;

//     return 0;
// }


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
    for (int i = 0; i < 7; i++) cout << code[i] << " ";
    cout << endl;

    // Simulate an error (flip one bit)
    code[3] ^= 1; // introduce error at position 4
    cout << "Received code with error: ";
    for (int i = 0; i < 7; i++) cout << code[i] << " ";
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
    for (int i = 0; i < 7; i++) cout << code[i] << " ";
    cout << endl;

    cout << "Decoded data bits: ";
    cout << code[2] << " " << code[4] << " " << code[5] << " " << code[6] << endl;

    return 0;
}