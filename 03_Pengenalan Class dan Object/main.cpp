#include <iostream>
#include <string>
using namespace std;

class Mahasiswa {
    public:
        string nama;
        string NIM;
        string prodi;
        double IPK;
};

int main() {
    Mahasiswa data1;
    data1.nama = "Riku";
    data1.NIM = "2512212";
    data1.prodi = "Sastra Ngoding";
    data1.IPK = 3.37;

    cout<<data1.nama<<endl;
    cout<<data1.NIM<<endl;
    cout<<data1.prodi<<endl;
    cout<<data1.IPK<<endl;
    return 0;
}