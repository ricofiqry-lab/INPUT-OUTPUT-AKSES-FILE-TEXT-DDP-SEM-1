#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("nama.txt");
    string nama;
    file >> nama;
    cout << nama;
    file.close();
    return 0;
}

