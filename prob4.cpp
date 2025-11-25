#include<iostream>
#include <fstream>
using namespace std;
int main() {
    int n;
    cin>>n;
    ofstream fout ("count.txt");
    for(int i=1;i<n;i++) {
        fout<<i<<" ";
    }
    fout.close();
    return 0;

}