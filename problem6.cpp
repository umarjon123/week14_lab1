#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream src("source.txt");
    ofstream dest("copy.txt");
    char ch;

    // input.get(ch) reads every character, including spaces and newlines
    if (src.is_open() && dest.is_open()) {
        while (src.get(ch)) {
            dest.put(ch);
        }
        src.close();
        dest.close();
    }
    return 0;
}