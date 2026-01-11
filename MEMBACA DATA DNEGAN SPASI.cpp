#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("data.txt");
    string nama;
    int umur;
    file >> nama >> umur;
    cout << nama << " " << umur;
    file.close();
    return 0;
}

