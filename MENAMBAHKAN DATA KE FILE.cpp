#include <fstream>
using namespace std;

int main() {
    ofstream file("data.txt", ios::app);
    file << "\nData Baru";
    file.close();
    return 0;
}

