#include <fstream>
using namespace std;

int main() {
    ofstream file("kalimat.txt");
    file << "Belajar File C++";
    file.close();
    return 0;
}

