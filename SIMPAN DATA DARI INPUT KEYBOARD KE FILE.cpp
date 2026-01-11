#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ofstream file("keyboard.txt");
    string data;
    cout << "Masukkan teks: ";
    getline(cin, data);
    file << data;
    file.close();
    return 0;
}

