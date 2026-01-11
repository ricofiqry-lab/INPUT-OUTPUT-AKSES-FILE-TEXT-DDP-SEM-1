#include <fstream>
using namespace std;

int main() {
    ofstream file("nama.txt");
    file << "Budi";
    file.close();
    return 0;
}

