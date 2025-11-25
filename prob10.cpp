#include<iostream>
#include <fstream>
#include<string>
using namespace std;
int main() {
    string filename;
    cin>>filename;
    ifstream file(filename, ios::binary);
    char ch;
    int count=0;
    while (file.get(ch)) {
        count++;
    }
    cout<<count<<endl;
    return 0;
}