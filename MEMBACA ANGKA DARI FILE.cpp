#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("angka.txt");
    int x;
    file >> x;
    cout << x;
    file.close();
    return 0;
}

