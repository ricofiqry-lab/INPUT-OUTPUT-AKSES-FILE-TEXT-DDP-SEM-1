#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ofstream file("input.txt");
    string teks;
    cin >> teks;
    file << teks;
    file.close();
    return 0;
}

