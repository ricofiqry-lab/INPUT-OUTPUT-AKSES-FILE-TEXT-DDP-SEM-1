#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("data.txt");
    string teks;
    getline(file, teks);
    cout << teks;
    file.close();
    return 0;
}

