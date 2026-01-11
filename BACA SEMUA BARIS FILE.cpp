#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("baris.txt");
    string baris;
    while(getline(file, baris)) {
        cout << baris << endl;
    }
    file.close();
    return 0;
}

