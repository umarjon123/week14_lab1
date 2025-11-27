#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("numbers.txt");
    int num, maxVal;

    // Read the first number to initialize maxVal
    if (inputFile >> maxVal) {
        while (inputFile >> num) {
            if (num > maxVal) {
                maxVal = num;
            }
        }
        cout << maxVal << endl;
    }
    inputFile.close();
    return 0;
}