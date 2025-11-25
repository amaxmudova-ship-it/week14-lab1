#include <iostream>
#include<fstream>
using namespace std;
int main() {
    ifstream inputfile("numbers.txt");
    int x, largest;
    bool first = true;
    while (inputfile >> x) {
        if (first) {
            largest = x;
            first = false;
        } else if (x>largest) {
            largest = x;
        }
    }
    inputfile.close();
    cout<<largest<<endl;
    return 0;
}
