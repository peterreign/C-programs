#include <iostream>
#include <string>
using namespace std;

// Generate repeated key
string generateKey(string text, string key) {
    int x = text.length();

    for (int i = 0; ; i++) {
        if (x == key.length())
            break;
        key += key[i];
    }
    return key;
}

// Encryption
string encrypt(string text, string key) {
    string cipher = "";

    for (int i = 0; i < text.length(); i++) {
        if (isupper(text[i])) {
            cipher += (text[i] + key[i] - 2 * 'A') % 26 + 'A';
        } else if (islower(text[i])) {
            cipher += (text[i] + key[i] - 2 * 'a') % 26 + 'a';
        } else {
            cipher += text[i];
        }
    }
    return cipher;
}

// Decryption
string decrypt(string cipher, string key) {
    string text = "";

    for (int i = 0; i < cipher.length(); i++) {
        if (isupper(cipher[i])) {
            text += (cipher[i] - key[i] + 26) % 26 + 'A';
        } else if (islower(cipher[i])) {
            text += (cipher[i] - key[i] + 26) % 26 + 'a';
        } else {
            text += cipher[i];
        }
    }
    return text;
}

int main() {
    string text, key;

    cout << "Enter plaintext: ";
    getline(cin, text);

    cout << "Enter key: ";
    cin >> key;

    // Convert to uppercase for simplicity
    for (auto &c : text) c = toupper(c);
    for (auto &c : key) c = toupper(c);

    string newKey = generateKey(text, key);

    string cipher = encrypt(text, newKey);
    cout << "Encrypted: " << cipher << endl;

    string decrypted = decrypt(cipher, newKey);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}