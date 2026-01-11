#include <fstream>
using namespace std;

int main() {
    ofstream file("array.txt");
    int a[3] = {1,2,3};
    for(int i=0;i<3;i++)
        file << a[i] << " ";
    file.close();
    return 0;
}

