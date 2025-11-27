#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int num;
    cout << "Enter number to append: ";
    cin >> num;

    // ios::app ensures we append to the end rather than overwriting
    ofstream logFile("log.txt", ios::app);
    logFile << " " << num;
    logFile.close();

    return 0;
}