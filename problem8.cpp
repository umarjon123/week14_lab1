#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inputFile("text.txt");
    string line;
    int lineCount = 0;

    while (getline(inputFile, line)) {
        lineCount++;
    }

    cout << lineCount << endl;
    inputFile.close();
    return 0;
}