#include<iostream>
#include<fstream>
using namespace std;
int main() {
    string s;
    int count=0;
    ifstream inputfile("text.txt");
    while (inputfile>>s) {
        count++;

    }
    inputfile.close();
    cout<<count<<endl;
    return 0;
}