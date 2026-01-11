#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt");
    file << "Andi 20";
    file.close();
    return 0;
}

