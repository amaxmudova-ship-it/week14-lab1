#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ifstream inputfile("input.txt");
    int x, sum = 0;
    while (inputfile >> x) {
        sum += x;
    }
    cout << sum;
    inputfile.close();
    return 0;
}

