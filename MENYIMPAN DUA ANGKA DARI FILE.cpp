#include <fstream>
using namespace std;

int main() {
    ofstream file("dua_angka.txt");
    file << 5 << " " << 7;
    file.close();
    return 0;
}

