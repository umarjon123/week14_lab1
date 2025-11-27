#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("input.txt");
    ofstream outputFile("even.txt");
    int num;

    while (inputFile >> num) {
        if (num % 2 == 0) {
            outputFile << num << " ";
        }
    }inputFile.close();
    outputFile.close();
    return 0;
}