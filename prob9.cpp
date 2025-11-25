#include<iostream>
#include<fstream>
using namespace std;
int main() {
    int n;
    ifstream inputfile("inPut.txt");
    ofstream outputfile("even.txt");
    while (inputfile >> n) {
        if (n % 2 == 0) {
            outputfile << n << " ";
        }
    }
    outputfile.close();
    inputfile.close();
    return 0;
}

