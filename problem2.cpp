#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string message;
    cout << "Enter a message: ";
    getline(cin, message);

    ofstream outputFile("message.txt");
    if (outputFile.is_open()) {
        outputFile << message;
        outputFile.close();
    }
    return 0;
}