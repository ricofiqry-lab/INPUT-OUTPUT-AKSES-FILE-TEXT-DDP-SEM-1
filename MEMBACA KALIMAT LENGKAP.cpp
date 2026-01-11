#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("kalimat.txt");
    string kalimat;
    getline(file, kalimat);
    cout << kalimat;
    file.close();
    return 0;
}

