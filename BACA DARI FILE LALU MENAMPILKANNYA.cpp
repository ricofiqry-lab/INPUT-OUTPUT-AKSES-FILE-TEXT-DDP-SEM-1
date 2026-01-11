#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("keyboard.txt");
    string data;
    getline(file, data);
    cout << "Isi file: " << data;
    file.close();
    return 0;
}

