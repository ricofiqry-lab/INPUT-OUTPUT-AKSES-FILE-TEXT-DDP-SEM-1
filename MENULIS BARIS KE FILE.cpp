#include <fstream>
using namespace std;

int main() {
    ofstream file("baris.txt");
    file << "Baris 1\n";
    file << "Baris 2\n";
    file.close();
    return 0;
}

