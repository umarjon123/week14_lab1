#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string filename;
    cout << "Enter filename: ";
    cin >> filename;

    ifstream inputFile(filename);
    char ch;
    int charCount = 0;

    if (inputFile.is_open()) {
        while (inputFile.get(ch)) {
            charCount++;
        }
        cout << charCount << endl;
        inputFile.close();
    } else {
        cout << "Could not open file." << endl;
    }
    return 0;
}