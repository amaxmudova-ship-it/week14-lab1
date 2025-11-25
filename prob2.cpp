#include <iostream>
#include <fstream>
using namespace std;
int main() {
    string s;
    cout<<"Enter string: "<<endl;
    getline(cin, s);
    ofstream fout("message.txt");
    fout<<s<<endl;
    fout.close();
    return 0;
}