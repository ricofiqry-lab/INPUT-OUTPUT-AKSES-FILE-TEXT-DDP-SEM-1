#include <fstream>
#include <iostream>
using namespace std;

int main() {
    ifstream file("array.txt");
    int x;
    while(file >> x)
        cout << x << " ";
    file.close();
    return 0;
}

