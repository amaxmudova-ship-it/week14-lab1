#include <iostream>
#include<fstream>
using namespace std;
int main() {
    int n;
    cin>>n;
    ofstream fout("log.txt", ios::app);
    fout<<" "<<n<<" ";
    fout.close();
    return 0;
}
