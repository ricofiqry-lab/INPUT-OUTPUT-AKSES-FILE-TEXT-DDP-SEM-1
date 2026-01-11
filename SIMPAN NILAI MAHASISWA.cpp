#include <fstream>
using namespace std;

int main() {
    ofstream file("nilai.txt");
    file << "80";
    file.close();
    return 0;
}

