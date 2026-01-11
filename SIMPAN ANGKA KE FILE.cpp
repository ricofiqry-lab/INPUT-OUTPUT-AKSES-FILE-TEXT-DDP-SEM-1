#include <fstream>
using namespace std;

int main() {
    ofstream file("angka.txt");
    int x = 10;
    file << x;
    file.close();
    return 0;
}

