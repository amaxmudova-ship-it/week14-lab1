#include <iostream>
#include<fstream>
using namespace std;
int main() {
    string s;
    ifstream source("source.txt");
    ofstream fout("copy.txt");
    while (source >> s) {
        fout<<s<<endl;
    }
    return 0;

}
