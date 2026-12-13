#include <iostream>
#include <string>
using namespace std;

// Function to encrypt
string encrypt(string text, int key) {
    string result = "";

    for (char c : text) {
        if (isupper(c)) {
            result += (c - 'A' + key) % 26 + 'A';
        } else if (islower(c)) {
            result += (c - 'a' + key) % 26 + 'a';
        } else {
            result += c; // keep spaces and symbols
        }
    }

    return result;
}

// Function to decrypt
string decrypt(string text, int key) {
    string result = "";

    for (char c : text) {
        if (isupper(c)) {
            result += (c - 'A' - key + 26) % 26 + 'A';
        } else if (islower(c)) {
            result += (c - 'a' - key + 26) % 26 + 'a';
        } else {
            result += c;
        }
    }

    return result;
}

int main() {
    string text;
    int key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter key: ";
    cin >> key;

    string encrypted = encrypt(text, key);
    cout << "Encrypted: " << encrypted << endl;

    string decrypted = decrypt(encrypted, key);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}