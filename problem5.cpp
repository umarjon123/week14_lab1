#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream a("a.txt");
    ifstream b("b.txt");
    int x, count = 0;

    while (a >> x) count++;
    while (b >> x) count++;

    cout << count;
}