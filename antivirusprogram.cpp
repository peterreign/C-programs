
#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>
using namespace std;
namespace fs = std::filesystem;

int main() {
    string folder;

    cout << "Enter folder path to scan: ";
    getline(cin, folder);

    if (!fs::exists(folder) || !fs::is_directory(folder)) {
        cout << "Invalid folder path!" << endl;
        return 1;
    }

    cout << "\nScanning folder...\n";

    for (const auto& entry : fs::recursive_directory_iterator(
             folder, fs::directory_options::skip_permission_denied)) {

        if (!entry.is_regular_file())
            continue;

        ifstream file(entry.path(), ios::binary);

        if (!file)
            continue;

        string content(
            (istreambuf_iterator<char>(file)),
            istreambuf_iterator<char>()
        );

        // Fictional signature for demonstration only
        if (content.find("DEMO_VIRUS_SIGNATURE") != string::npos) {
            cout << "[WARNING] Demo signature found: "
                 << entry.path().string() << endl;
        }
    }

    cout << "\nScan completed." << endl;
    cout << "This demonstration is not a real antivirus." << endl;

    return 0;
}
