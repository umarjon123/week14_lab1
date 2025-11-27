#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("input.txt");
    int num, sum = 0;


    while (inputFile >> num) {
        sum += num;
    }

    cout << sum << endl;
    inputFile.close();
    return 0;
}