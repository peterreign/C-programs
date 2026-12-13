#include <iostream>
#include <string>
using namespace std;

string atbashCipher(string text) {
    string result = "";

    for (char c : text) {
        if (isalpha(c)) {
            if (isupper(c)) {
                result += 'Z' - (c - 'A');
            } else {
                result += 'z' - (c - 'a');
            }
        } else {
            result += c; // keep spaces and symbols unchanged
        }
    }

    return result;
}

int main() {
    string text;

    cout << "Enter text: ";
    getline(cin, text);

    string encrypted = atbashCipher(text);
    cout << "Encrypted: " << encrypted << endl;

    string decrypted = atbashCipher(encrypted);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}